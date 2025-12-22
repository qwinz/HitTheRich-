#pragma once
#include <vector>
#include "Card.h"
#include "Constants.h"
#include <unordered_map>
class CardTypeStrategy
{
public:
	virtual bool checkCardType(const CardVectorRef cards) = 0;
	virtual Constants::CARDTYPE getType() = 0;
protected:
	const std::unordered_map<char, int> getCardCount(const CardVectorRef cards) const;
	const bool ifContainTwo(const CardVectorRef cards) const;
	const bool ifContainJoker(const CardVectorRef cards) const;
	const bool ifContinued(const CardVectorRef cards) const;
	const std::vector<Card> getSortedCards(const CardVectorRef cards, bool desc = false) const;
};
class RocketStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class BombStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class SingleStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class PairStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class TrioStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class TrioWithSingleStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class TrioWithPairStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class StraightrStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class DoubleStraightStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class AirplaneStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class AirplaneWithSingleStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class AirplaneWithPairStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};
class FourWithTwoSinglesStrategy : public CardTypeStrategy
{
public:
	bool checkCardType(const CardVectorRef cards) override;
	Constants::CARDTYPE getType() override;
};

