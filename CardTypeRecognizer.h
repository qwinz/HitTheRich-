#pragma once
#include <vector>
#include "Card.h"
#include "CardTypeStrategy.h"
#include "Constants.h"
#include "CardPattern.h"

class CardTypeRecognizer
{
private:
	std::vector<std::unique_ptr<CardTypeStrategy>> strategies;

public:
	CardTypeRecognizer();
	CardPattern recognize(const std::vector<Card>& cards);
};