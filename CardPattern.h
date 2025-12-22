#pragma once
#include <vector>
#include "Card.h"
#include "CardTypeStrategy.h"
#include "Constants.h"

class CardPattern
{
public:
	Constants::CARDTYPE type;          // 牌型类型
	int length;           // 长度（顺子/连对/飞机的连续长度）
	Constants::CARD_VALUE mainValue;    // 主牌值（比较大小的基准）
	Constants::CARD_VALUE kickerValue;  // 副牌值（三带一、四带二中的附加牌）
	int getCardCount;        // 总牌数

	// 构造函数
	CardPattern(
		Constants::CARDTYPE t,
		int len,
		Constants::CARD_VALUE mainValue,
		Constants::CARD_VALUE kickerValue
	) : type(t), length(len), mainValue(mainValue), kickerValue(kickerValue)
	{
	}

	// 比较操作符重载（用于牌型大小比较）
	bool operator<(const CardPattern& other) const;
	bool operator>(const CardPattern& other) const;
	bool operator==(const CardPattern& other) const;
};