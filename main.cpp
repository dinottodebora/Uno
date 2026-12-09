#include <iostream>
#include <string>
#include "Card.h"
#include "Pile.h"
#include "Player.h"
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    
    srand(static_cast<unsigned int>(time(nullptr)));

    cout << "Rules: Match color, number, or play Wild. Enter 1..handSize or 0 to draw.\n"; //AI agent code

    Pile drawPile({}); //AI agent code
    drawPile.createPile(); //AI agent code
    drawPile.shufflePile(); //AI agent code

    Player player1("Player 1");
    Player player2("Player 2");

    for(int i = 0; i < 7; i++){
        player1.addCard(drawPile.popCard()); //AI agent code
        player2.addCard(drawPile.popCard()); //AI agent code
    }

    Card topCard = drawPile.popCard(); //AI agent code
    while (topCard.getNumber() == "Skip" || topCard.getNumber() == "Reverse" || topCard.getNumber() == "+2" || topCard.getColor() == "Black") { //AI agent code
        topCard = drawPile.popCard(); //AI agent code
    } //AI agent code
    topCard.printCard();
    cout << endl; //AI agent code

    Player* players[2] = {&player1, &player2}; //AI agent code
    int counts[2] = {7, 7}; //AI agent code
    Color colors[4] = {Color::Blue, Color::Green, Color::Red, Color::Yellow}; //AI agent code
    int turn = 0; //AI agent code

    while (counts[0] > 0 && counts[1] > 0) { //AI agent code
        int opp = 1 - turn; //AI agent code
        cout << "\n--- " << players[turn]->getName() << "'s turn ---\n"; //AI agent code
        if (counts[0] == 1) cout << "UNO! Player 1 has 1 card left!\n"; //AI agent code
        if (counts[1] == 1) cout << "UNO! Player 2 has 1 card left!\n"; //AI agent code

        cout << "Top card: "; topCard.printCard(); cout << endl; //AI agent code
        cout << "Your cards (1-" << counts[turn] << "): "; players[turn]->printCurrentCards(); cout << endl; //AI agent code

        int choice = -1; //AI agent code
        cout << "Select card (1-" << counts[turn] << ") or 0 to draw: "; //AI agent code
        cin >> choice; //AI agent code
        if (cin.fail() == true) break; //AI agent code

        if (choice == 0) { //AI agent code
            if (drawPile.isEmpty() == false) { //AI agent code
                Card drawn = drawPile.popCard(); //AI agent code
                players[turn]->addCard(drawn); //AI agent code
                counts[turn]++; //AI agent code
                cout << "Drew: "; drawn.printCard(); cout << endl; //AI agent code
            } //AI agent code
            turn = opp; //AI agent code
            continue; //AI agent code
        } //AI agent code

        if (choice < 1 || choice > counts[turn]) { //AI agent code
            cout << "Invalid index. Try again.\n"; //AI agent code
            continue; //AI agent code
        } //AI agent code

        Card played = players[turn]->discardCard(choice - 1); //AI agent code
        if (played.getColor() != topCard.getColor() && played.getNumber() != topCard.getNumber() && played.getColor() != "Black") { //AI agent code
            players[turn]->addCard(played); //AI agent code
            cout << "Card doesn't match (moved to end of hand).\n"; //AI agent code
            continue; //AI agent code
        } //AI agent code

        counts[turn]--; //AI agent code
        topCard = played; //AI agent code
        cout << "Played: "; topCard.printCard(); cout << endl; //AI agent code
        if (counts[turn] == 0) break; //AI agent code

        string num = topCard.getNumber(); //AI agent code
        if (topCard.getColor() == "Black") { //AI agent code
            int c = 1; //AI agent code
            cout << "Pick color (1=Blue, 2=Green, 3=Red, 4=Yellow): "; //AI agent code
            cin >> c; //AI agent code
            if (cin.fail() == true) break; //AI agent code
            if (c < 1 || c > 4) c = 1; //AI agent code
            topCard = Card(num, drawPile.colorToString(colors[c - 1])); //AI agent code
        } //AI agent code

        if (num == "+2" || num == "Wild +4 ") { //AI agent code
            int penalty = 2; //AI agent code
            if (num == "Wild +4 ") penalty = 4; //AI agent code
            for (int i = 0; i < penalty && drawPile.isEmpty() == false; i++) { //AI agent code
                players[opp]->addCard(drawPile.popCard()); //AI agent code
                counts[opp]++; //AI agent code
            } //AI agent code
            cout << players[opp]->getName() << " draws " << penalty << " and loses turn!\n"; //AI agent code
        } else if (num == "Skip") { //AI agent code
            cout << players[opp]->getName() << " is skipped!\n"; //AI agent code
        } else { //AI agent code
            turn = opp; //AI agent code
        } //AI agent code
    } //AI agent code

    if (counts[0] == 0) cout << "Player 1 wins!\n"; //AI agent code
    else if (counts[1] == 0) cout << "Player 2 wins!\n"; //AI agent code

    return 0;
}