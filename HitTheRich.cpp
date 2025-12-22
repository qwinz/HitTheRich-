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
	Card c5('5', Constants::SUITS[2]);
	Card c6('6', Constants::SUITS[2]);
	Card c7('7', Constants::SUITS[2]);
	Card c8('8', Constants::SUITS[2]);
	Card c9('9', Constants::SUITS[2]);
	Card c10('T', Constants::SUITS[2]);
	Card cj('J', Constants::SUITS[2]);
	Card cq('Q', Constants::SUITS[2]);
	Card ck('K', Constants::SUITS[2]);
	Card cd('D', Constants::SUITS[2]);
	Card cx('X', Constants::SUITS[3]);
	std::vector<Card> cards = { ca,c3,c2,c2,c2, c2 };
	FourWithTwoSinglesStrategy strategt;
	std::cout << strategt.checkCardType(cards) << std::endl;
}
