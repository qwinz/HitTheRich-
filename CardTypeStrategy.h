#pragma once
#include <vector>
#include "Card.h"
#include "Constants.h"
class CardTypeStrategy
{
public:
	virtual bool checkCardType(const std::vector<Card>& cards) = 0;
	virtual Constants::CARDTYPE getType() = 0;
};
class RocketStrategy : public CardTypeStrategy
{
	bool checkCardType(const std::vector<Card>& cards) override;
	Constants::CARDTYPE getType() override;
};
//class BombStrategy : public CardTypeStrategy {};
//class SingleStrategy : public CardTypeStrategy {};
//class PairStrategy : public CardTypeStrategy {};
//class TrioStrategy : public CardTypeStrategy {};
//class TrioWithSingleStrategy : public CardTypeStrategy {};
//class TrioWithPairStrategy : public CardTypeStrategy {};
//class StraightrStrategy : public CardTypeStrategy {};
//class DoubleStraightStrategy : public CardTypeStrategy {};
//class AirplaneStrategy : public CardTypeStrategy {};
//class AirplaneWithSingleStrategy : public CardTypeStrategy {};
//class AirplaneWithPairStrategy : public CardTypeStrategy {};
//class FourWithTwoSinglesStrategy : public CardTypeStrategy {};
//class FourWithPairStrategy : public CardTypeStrategy {};

