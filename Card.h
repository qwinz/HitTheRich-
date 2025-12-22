#pragma once
#include <string>
#include <iostream>
#include <vector>
#include "Constants.h"
class Card
{
public:
	Card(char rank, std::string_view suit);
	static const Constants::CARD_VALUE getValueFromRank(char rank);
	const std::string_view getSuit() const;
	const Constants::CARD_VALUE getValue() const;
	const char getRank() const;
	const bool operator>(const Card& other) const;
	const bool operator<(const Card& other) const;
	const bool operator!=(const Card& other) const;
private:
	char m_rank{};
	std::string_view m_suit{};
	Constants::CARD_VALUE m_value;
};
using CardVectorRef = std::vector<Card>&;
std::ostream& operator<<(std::ostream& os, const Card& card);

