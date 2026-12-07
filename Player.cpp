#include <iostream>
#include <string>
#include "Player.h"
#include "Card.h"

Player:: Player(string playerName) : name(playerName) {}

string Player:: getName(){
    return name;
}

void Player:: addCard(Card card){
    hand.push_back(card); //push_back adds an item at the end of the vector
}

Card Player:: discardCard(int index) {
    Card card = hand.at(index);
    hand.erase(hand.begin() + index );
    return card;
}

void Player:: printCurrentCards(){
    for(int i = 0; i < hand.size(); i++){
        hand[i].printCard();
        cout << "  ";
    }
}