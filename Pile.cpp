#include "Card.h"
#include "Pile.h"
#include <vector>
#include <string>
#include <array>
using namespace std;

Pile:: Pile(vector<Card> gamePile) : pile(gamePile){}

vector<Card> Pile:: getPile(){
    return pile;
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

void Pile:: shufflePile(){

}