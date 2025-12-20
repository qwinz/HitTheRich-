#include "CardTypeStrategy.h"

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

const std::unordered_map<char, int> CardTypeStrategy::cardCount(const CardVectorRef cards) const
{
	std::unordered_map<char, int> count;
	for (auto& card : cards)
	{
		count[card.getRank()]++;
	}
	return count;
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
