#include <iostream>
#include "Card.h"
#include "CardPattern.h"
#include "Constants.h"
#include "CardTypeStrategy.h"
int main()
{
	Card ca('A', Constants::SUITS[2]);
	Card c2('2', Constants::SUITS[2]);
	Card c22('2', Constants::SUITS[2]);
	Card c3('3', Constants::SUITS[2]);
	Card c4('4', Constants::SUITS[2]);
	Card cd('D', Constants::SUITS[2]);
	Card cx('X', Constants::SUITS[2]);
	std::vector<Card> cards = { c2,c22,cd };
	TrioStrategy strategt;
	std::cout << strategt.checkCardType(cards) << std::endl;
	auto counts = strategt.cardCount(cards);
	std::cout << counts.begin()->second << std::endl;
}
