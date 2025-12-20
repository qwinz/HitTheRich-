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
//protected:
	const std::unordered_map<char, int> cardCount(const CardVectorRef cards) const;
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
//class TrioWithSingleStrategy : public CardTypeStrategy {};
//class TrioWithPairStrategy : public CardTypeStrategy {};
//class StraightrStrategy : public CardTypeStrategy {};
//class DoubleStraightStrategy : public CardTypeStrategy {};
//class AirplaneStrategy : public CardTypeStrategy {};
//class AirplaneWithSingleStrategy : public CardTypeStrategy {};
//class AirplaneWithPairStrategy : public CardTypeStrategy {};
//class FourWithTwoSinglesStrategy : public CardTypeStrategy {};
//class FourWithPairStrategy : public CardTypeStrategy {};

