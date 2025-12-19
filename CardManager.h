#pragma once
#include <vector>
#include "Card.h"
#include <memory>
//负责管理卡牌，发牌洗牌等
class CardManager
{
public:
	void Init();
	void Shuffle();
	void Deal();
private:
	std::unique_ptr <std::vector<Card>> m_cards;
};

