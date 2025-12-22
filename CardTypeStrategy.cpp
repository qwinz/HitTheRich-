#include "CardTypeStrategy.h"
#include <algorithm>

bool RocketStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() != 2) return false;
	if (
		(cards[0].getRank() == Constants::BIG_JOKER && cards[1].getRank() == Constants::SMALL_JOKER)
		|| (cards[0].getRank() == Constants::SMALL_JOKER && cards[1].getRank() == Constants::BIG_JOKER)
		) return true;
	return false;
}

Constants::CARDTYPE RocketStrategy::getType()
{
	return Constants::CARDTYPE::ROCKET;
}

const std::unordered_map<char, int> CardTypeStrategy::getCardCount(const CardVectorRef cards) const
{
	std::unordered_map<char, int> count;
	for (auto& card : cards)
	{
		count[card.getRank()]++;
	}
	return count;
}

const bool CardTypeStrategy::ifContainTwo(const CardVectorRef cards) const
{
	for (auto& card : cards)
	{
		if (card.getValue() == Constants::CARD_VALUE::CARD_2) return true;
	}
	return false;
}

const bool CardTypeStrategy::ifContainJoker(const CardVectorRef cards) const
{
	for (auto& card : cards)
	{
		if (
			card.getValue() == Constants::CARD_VALUE::CARD_X
			|| card.getValue() == Constants::CARD_VALUE::CARD_D
			) return true;
	}
	return false;
}

const bool CardTypeStrategy::ifContinued(const CardVectorRef cards) const
{
	//find the index of first card, std::array<char, 15> RANKS = { '2', '3', '4',...}
	int firstIndex = -1;
	for (int i = 0; i < Constants::RANKS.size(); i++)
	{
		if (Constants::RANKS[i] == cards[0].getRank())
		{
			firstIndex = i;
			break;
		}
	}
	if (firstIndex == -1) return false;
	for (int i = 0; i < cards.size(); i++)
	{
		if (firstIndex + i >= Constants::RANKS.size()) return false;
		if (cards[i].getRank() != Constants::RANKS[i + firstIndex]) return false;
	}
	return true;
}

const std::vector<Card> CardTypeStrategy::getSortedCards(
	const CardVectorRef cards, bool desc
) const
{
	auto copyCards = cards;
	std::sort(copyCards.begin(), copyCards.end(), [desc](Card& card1, Card& card2)
		{
			if (desc)
				return card1 > card2;
			else
				return card1 < card2;
		});
	return copyCards;
}

bool BombStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() != 4) return false;
	for (int i = 1; i < 4; i++)
	{
		auto lastCard = cards[i - 1];
		auto currentCard = cards[i];
		if (lastCard.getRank() != currentCard.getRank()) return false;
	}
	return true;
}

Constants::CARDTYPE BombStrategy::getType()
{
	return Constants::CARDTYPE::BOMB;
}

bool SingleStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() != 1) return false;
	return true;
}

Constants::CARDTYPE SingleStrategy::getType()
{
	return Constants::CARDTYPE::SINGLE;
}

bool PairStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() != 2) return false;
	if (cards[0].getRank() == cards[1].getRank()) return true;
	return false;
}

Constants::CARDTYPE PairStrategy::getType()
{
	return Constants::CARDTYPE::PAIR;
}

bool TrioStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() != 3) return false;
	if (cards[0].getRank() == cards[1].getRank() && cards[1].getRank() == cards[2].getRank()) return true;
	return false;
}

Constants::CARDTYPE TrioStrategy::getType()
{
	return Constants::CARDTYPE::TRIO;
}

bool TrioWithSingleStrategy::checkCardType(const CardVectorRef cards)
{
	int trioCount = 0;
	int singleCount = 0;
	auto cardCounts = getCardCount(cards);
	if (cardCounts.size() != 2) return false;
	for (auto& [rank, count] : cardCounts)
	{
		if (count == 3) trioCount++;
		else if (count == 1) singleCount++;
		else return false;
	}
	return trioCount == 1 && singleCount == 1;
}

Constants::CARDTYPE TrioWithSingleStrategy::getType()
{
	return Constants::CARDTYPE::TRIO_WITH_SINGLE;
}

bool TrioWithPairStrategy::checkCardType(const CardVectorRef cards)
{
	int trioCount = 0;
	int pairCount = 0;
	auto cardCounts = getCardCount(cards);
	if (cardCounts.size() != 2) return false;
	for (auto& [rank, count] : cardCounts)
	{
		if (count == 3) trioCount++;
		else if (count == 2) pairCount++;
		else return false;
	}
	return trioCount == 1 && pairCount == 1;
	return false;
}

Constants::CARDTYPE TrioWithPairStrategy::getType()
{
	return Constants::CARDTYPE::TRIO_WITH_PAIR;
}

bool StraightrStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() < 5 || cards.size() > 12) return false;
	//check if the cards include '2' or jokers
	if (ifContainJoker(cards) || ifContainTwo(cards)) return false;
	auto sortedCards = getSortedCards(cards);
	return ifContinued(sortedCards);
}

Constants::CARDTYPE StraightrStrategy::getType()
{
	return Constants::CARDTYPE::STRAIGHT;
}

bool DoubleStraightStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() < 6 || cards.size() >= 13 || cards.size() % 2 != 0) return false;
	if (ifContainJoker(cards) || ifContainTwo(cards)) return false;
	auto sortedCards = getSortedCards(cards);
	for (size_t i = 0; i < sortedCards.size(); i += 2)
	{
		if (
			i + 1 >= sortedCards.size()
			|| sortedCards[i].getRank() != sortedCards[i + 1].getRank()
			) return false;
	}
	return true;
}

Constants::CARDTYPE DoubleStraightStrategy::getType()
{
	return Constants::CARDTYPE::DOUBLE_STRAIGHT;
}

bool AirplaneStrategy::checkCardType(const CardVectorRef cards)
{
	if (
		cards.size() % 3 != 0 || cards.size() < 6
		|| ifContainJoker(cards) || ifContainTwo(cards)
		) return false;
	auto cardCounts = getCardCount(cards);
	std::vector<Card> uniqueCards;
	for (auto& [rank, count] : cardCounts)
	{
		if (count != 3) return false;
		uniqueCards.push_back(Card(rank, ""));
	}
	std::sort(uniqueCards.begin(), uniqueCards.end(), [](Card& card1, Card& card2)
		{
			return card1 < card2;
		});
	return ifContinued(uniqueCards);
}

Constants::CARDTYPE AirplaneStrategy::getType()
{
	return Constants::CARDTYPE::AIRPLANE;
}

bool AirplaneWithSingleStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() < 8 || cards.size() % 4 != 0) return false;
	int trioCount = 0;
	std::vector<char> trioRanks;
	int singleCount = 0;
	auto cardCounts = getCardCount(cards);
	for (auto& [rank, count] : cardCounts)
	{
		if (count == 3)
		{
			trioCount++;
			trioRanks.push_back(rank);
		}
		else singleCount += count;
	}
	if (trioCount < 2 || trioCount != singleCount) return false;
	std::sort(trioRanks.begin(), trioRanks.end(), [](auto& rank1, auto& rank2)
		{
			return Card::getValueFromRank(rank1) < Card::getValueFromRank(rank2);
		});
	for (size_t i = 1; i < trioRanks.size(); ++i)
	{
		int diff = (int)Card::getValueFromRank(trioRanks[i]) - (int)Card::getValueFromRank(trioRanks[i - 1]);
		if (diff != 1) return false;
	}
	return true;
}

Constants::CARDTYPE AirplaneWithSingleStrategy::getType()
{
	return Constants::CARDTYPE::AIRPLANE_WITH_SINGLES;
}

bool AirplaneWithPairStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() < 10 || cards.size() % 5 != 0) return false;
	int trioCount = 0;
	std::vector<char> trioRanks;
	int pairCount = 0;
	auto cardCounts = getCardCount(cards);
	for (auto& [rank, count] : cardCounts)
	{
		if (count == 3)
		{
			trioCount++;
			trioRanks.push_back(rank);
		}
		else if (count % 2 == 0) pairCount += count / 2;
		else return false;
	}
	if (trioCount < 2 || trioCount != pairCount) return false;
	std::sort(trioRanks.begin(), trioRanks.end(), [](auto& rank1, auto& rank2)
		{
			return Card::getValueFromRank(rank1) < Card::getValueFromRank(rank2);
		});
	for (size_t i = 1; i < trioRanks.size(); ++i)
	{
		int diff = (int)Card::getValueFromRank(trioRanks[i]) - (int)Card::getValueFromRank(trioRanks[i - 1]);
		if (diff != 1) return false;
	}
	return true;
}

Constants::CARDTYPE AirplaneWithPairStrategy::getType()
{
	return Constants::CARDTYPE::AIRPLANE_WITH_PAIRS;
}

bool FourWithTwoSinglesStrategy::checkCardType(const CardVectorRef cards)
{
	if (cards.size() != 6) return false;
	auto cardCounts = getCardCount(cards);
	if (cardCounts.size() > 3) return false;
	for (auto& [rank, count] : cardCounts)
	{
		if (count == 4) return true;
	}
	return false;
}

Constants::CARDTYPE FourWithTwoSinglesStrategy::getType()
{
	return Constants::CARDTYPE::FOUR_WITH_TWO_SINGLES;
}
