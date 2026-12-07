#ifndef PILE_H
#define PILE_H

#include "Card.h"
#include <vector>


// A pile is a set of cards. There are two piles in the game: discard and draw pile.
// We will be treating piles as stacks
// Cards face down, so players will only see a card's data if they draw one from a pile or if the opponent discard one 
// Responsabilities:
// - Knows how to create all the cards in the game
// - Knows how to shuffle the cards
// - Knows how to deal cards to the players and set the remaining card as two piles: draw and discard


enum class Color{Blue, Green, Red, Yellow};

class Pile {
    private:
        vector<Card> pile; // a collection of cards that belongs to the deck
        int randomNumber(int min,int max);
    
    public:
        Pile(vector<Card> pile);
        bool isEmpty();
        string colorToString(Color c);
        void createPile(); // adds cards to pile
        void printPile();
        void shufflePile(); // shuffle cards every game or when needed
        Card popCard(); // pop a card from the top of the pile (like a stack)
     
};

#endif