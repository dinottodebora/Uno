#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>
#include <vector>
#include "Card.h"

using namespace std;

// The player is one of the participants of the game
// Responsabilities:
// - Knows it's name and keeps track of how many cards are on its hand
// - Knows how to put a card on the discard pile and how to draw from the draw pile
// - Can pick a card based on the current card showing on the top of the discard pile

class Player {
    private:
        string name;
        std:: vector<Card> hand;

    public:
        Player(string playerName);
        string getName();
        void addCard(Card card);
        Card discardCard(int index); // takes a card off the set of cards;index identifies the card taken
        void printCurrentCards(); // prints all cards on a hand

};

#endif

