#pragma once
#include <string_view>
#include <array>
#include <map>
namespace Constants
{

	constexpr char BIG_JOKER{ 'D' };
	constexpr char SMALL_JOKER{ 'X' };
	constexpr std::array<char, 15> RANKS = { '2', '3', '4', '5', '6', '7', '8', '9', 'T', 'J', 'Q', 'K', 'A', BIG_JOKER, SMALL_JOKER };
	constexpr std::array<std::string_view, 4> SUITS = { "※","◇", "○", "▽" };
	enum class CARDTYPE
	{
		INVALID,     // 无效牌型（不能出牌）
		ROCKET,          // 王炸：大王+小王（最大牌型）
		BOMB,            // 普通炸弹：四张相同点数的牌
		// ========== 单牌类 ==========
		SINGLE,          // 单张：一张牌
		PAIR,            // 对子：两张相同点数的牌
		TRIO,            // 三张：三张相同点数的牌
		// ========== 三带类 ==========
		TRIO_WITH_SINGLE,  // 三带一：三张+单张
		TRIO_WITH_PAIR,    // 三带二：三张+对子
		// ========== 顺子类 ==========
		STRAIGHT,        // 顺子：至少5张连续单牌（3-4-5-...-A）
		DOUBLE_STRAIGHT, // 连对：至少3个连续对子（如33-44-55）
		// ========== 飞机类 ==========
		AIRPLANE,        // 飞机：至少2个连续三张（如333-444）
		AIRPLANE_WITH_SINGLES,  // 飞机带单翅：N个三张 + N个单张
		AIRPLANE_WITH_PAIRS,    // 飞机带对翅：N个三张 + N个对子
		// ========== 四带类 ==========
		FOUR_WITH_TWO_SINGLES,   // 四带二单：四张+两张单牌
		FOUR_WITH_TWO_PAIRS,     // 四带二对：四张+两个对子
		// ========== 扩展牌型（可选）==========
		KING_TRIO,       // 三王（如果支持三王炸弹）
		SOFT_BOMB,       // 软炸弹（癞子玩法）};
	};
	enum class  CARD_VALUE
	{
		CARD_3 = 3,
		CARD_4,
		CARD_5,
		CARD_6,
		CARD_7,
		CARD_8,
		CARD_9,
		CARD_10,
		CARD_J,
		CARD_Q,
		CARD_K,
		CARD_A,
		CARD_2,
		CARD_X, //小王
		CARD_D, //大王
		CARD_0,
	};
}