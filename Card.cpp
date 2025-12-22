#include "Card.h"

Card::Card(char rank, std::string_view suit) : m_rank(rank), m_suit(suit)
{
	m_value = getValueFromRank(m_rank);
}
const Constants::CARD_VALUE Card::getValueFromRank(char rank)
{
	switch (rank)
	{
	case '3': return Constants::CARD_VALUE::CARD_3;
	case '4': return Constants::CARD_VALUE::CARD_4;
	case '5': return Constants::CARD_VALUE::CARD_5;
	case '6': return Constants::CARD_VALUE::CARD_6;
	case '7': return Constants::CARD_VALUE::CARD_7;
	case '8': return Constants::CARD_VALUE::CARD_8;
	case '9': return Constants::CARD_VALUE::CARD_9;
	case 'T': return Constants::CARD_VALUE::CARD_10;
	case 'J': return Constants::CARD_VALUE::CARD_J;
	case 'Q': return Constants::CARD_VALUE::CARD_Q;
	case 'K': return Constants::CARD_VALUE::CARD_K;
	case 'A': return Constants::CARD_VALUE::CARD_A;
	case '2': return Constants::CARD_VALUE::CARD_2;
	case 'S': // 小王
	case 's': return Constants::CARD_VALUE::CARD_X;
	case 'D': // 大王
	case 'd':
	case 'L': return Constants::CARD_VALUE::CARD_D;
	default:
		return Constants::CARD_VALUE::CARD_0;
	}
}

const char Card::getRank() const
{
	return m_rank;
}

const bool Card::operator>(const Card& other) const
{
	return m_value > other.m_value;
}

const bool Card::operator<(const Card& other) const
{
	return m_value < other.m_value;
}

const bool Card::operator!=(const Card& other) const
{
	return m_value != other.m_value;
}

const std::string_view Card::getSuit() const
{
	return m_suit;
}

const Constants::CARD_VALUE Card::getValue() const
{
	return m_value;
}

std::ostream& operator<<(std::ostream& os, const Card& card)
{
	os << card.getSuit() << card.getRank() << " | ";
	return os;
}