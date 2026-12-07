#include "Card.h"
#include "Pile.h"
#include <vector>
#include <string>
#include <array>
#include <utility>
#include <cstdlib>
#include <ctime>

using namespace std; 

Pile:: Pile(vector<Card> gamePile) : pile(gamePile){}

bool Pile ::isEmpty(){
    return pile.size() == 0;
}

string Pile:: colorToString(Color c) {
    switch (c)
    {
    case Color:: Blue:
        return "Blue";

    case Color:: Green:
        return "Green";
    
    case Color:: Red:
        return "Red";
      
    case Color:: Yellow:
        return "Yellow";
    
    default:
        return "None";

    }
}

void Pile:: createPile() {
    array<Color, 4> colors = {Color::Blue, Color::Green, Color::Red, Color:: Yellow};

    for(int a = 0; a < 2; a++){ 
        for(Color c : colors){
            for(int i = 1; i <= 9; i++){
                Card card(to_string(i),colorToString(c));
                pile.push_back(card);
            }
        }
    }


    array<string, 3> actionCard = {"Skip", "Reverse", "+2"}; // 8 each, 2 of each color
    array<string, 2> wildCard = {"Wild", "Wild +4 "}; // 4 each


    for( int i=0; i < 2; i++){
        for(Color c : colors){
            for(string a : actionCard){
                Card card(a,colorToString(c));
                pile.push_back(card);
            }
        }
    }


    for( int i=0; i < 4; i++){
        for(string w : wildCard){
            Card card(w, "Black");
            pile.push_back(card);
            }
    }

}

void Pile:: printPile(){
    int count = 0;
    for (Card card: pile){
        card.printCard();
        cout << "  ";
        count = count + 1;
        if( count == 4){
            cout << endl;
            count = 0;
        }
    }
}

// return a number between min and max inclusive
int Pile:: randomNumber(int min,int max){
    int minN = min;
    int maxN = max;
    
    return rand() % (maxN - minN + 1) + min;
}
/*
The simplest, fastest, and most mathematically unbiased way to shuffle a deck of cards in code is the Fisher–Yates shuffle (also known as the Knuth shuffle).
It works in-place in O(n) time and guarantees every possible card order is equally likely.

How It Works

Imagine your deck of cards laid out in a row from index 0 to n - 1:
1. Start at the last card in the deck (i = n - 1).
2. Pick a random index j between 0 and i (inclusive).
3. Swap the card at position i with the card at position j.
4. Move one position to the left (i - 1) and repeat until you reach the first card.
*/
void Pile:: shufflePile(){
    for(int i = pile.size()-1; i >= 0 ; i--){
        int j = randomNumber(0,i);
        Card temp = pile[i];
        pile[i] = pile[j];
        pile[j] = temp;
    }
}

Card Pile:: popCard(){
    Card card = pile.back();
    pile.pop_back();
    return card;
}