#include <iostream>
#include <string>
#include "Card.h"
#include "Pile.h"
#include "Player.h"
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

// Beginning
// Player 1 has 7 cards
// Player 2 has 7 cards
// Game pile has 1 card
// Deck has all remaining cards
// Turn = Player 1

// Turn 1
// Player decides play or draw
// - If play
//     Player card moves to the play pile
//     If wild or wild draw 4, player needs to pick a color
//     If reverse, with two players no effect
//     If skip, start new turn for player
// - If draw
//     Deck card moves to player's hand and player can play the card or end turn

// Turn 2
// If card is draw two or draw four then two/four cards are added to the hand and end turn
// Otherwise, player decides play or draw
// - If play
//     Player card moves to the play pile
//     If wild or wild draw 4, player needs to pick a color
// - If draw
//     Deck card moves to player's hand and player can play the card or end turn

int main(){
    
    srand(static_cast<unsigned int>(time(nullptr)));

    Card card1("5","Yellow");
    Card card2("+4","Blue");
    Card card3("!","Red");
    card1.printCard();
    cout << endl;
    card2.printCard();
    cout << endl;
    card3.printCard();
    cout << endl;


    cout << "This is the pile: " << endl;
    vector<Card> demoCards; //AI agent code

    Pile demoPile(demoCards); //AI agent code
    demoPile.createPile(); //AI agent code
    demoPile.printPile(); //AI agent code
    cout << endl;
    cout << "This is the shuffle pile.\n";
   demoPile.shufflePile(); //AI agent code
    demoPile.printPile(); //AI agent code
    cout << endl;
    cout << "This is the shuffle pile again.\n";
    demoPile.shufflePile(); //AI agent code
    demoPile.printPile(); //AI agent code

    Player player1("player1");
    Player player2("player2");

    for(int i = 0; i < 7; i++){
        player1.addCard(demoPile.popCard()); //AI agent code
        player2.addCard(demoPile.popCard()); //AI agent code
    }



    cout << "Plaer 1 cards." << endl;
    player1.printCurrentCards();
    cout << "Plaer 2 cards.\n";
    player2.printCurrentCards();

    //UNO
    { //AI agent code
    cout << "Rules: Match color, number, or play Wild. Enter 1..handSize or 0 to draw.\n"; //AI agent code

    vector<Card> emptyCards; //AI agent code
    Pile fullDeck(emptyCards); //AI agent code
    fullDeck.createPile(); //AI agent code
    fullDeck.shufflePile(); //AI agent code
    vector<Card> remainingCards; //AI agent code
    Pile drawPile(remainingCards); //AI agent code

    Player player1("Player 1");
    Player player2("Player 2");

    for(int i = 0; i < 7; i++){
        player1.addCard(fullDeck.popCard()); //AI agent code
        player2.addCard(fullDeck.popCard()); //AI agent code
    }

    Card topCard = fullDeck.popCard(); //AI agent code
    while (topCard.getNumber() == "Skip" || topCard.getNumber() == "Reverse" || topCard.getNumber() == "+2" || topCard.getColor() == "Black") { //AI agent code
        remainingCards.push_back(topCard); //AI agent code
        topCard = fullDeck.popCard(); //AI agent code
    } //AI agent code
    topCard.printCard();
    cout << endl; //AI agent code

    while (!fullDeck.isEmpty()) { //AI agent code
        remainingCards.push_back(fullDeck.popCard()); //AI agent code
    } //AI agent code
    drawPile = Pile(remainingCards); //AI agent code
    drawPile.shufflePile(); //AI agent code

    Player* players[2] = {&player1, &player2}; //AI agent code
    int counts[2] = {7, 7}; //AI agent code
    string colors[4] = {"Blue", "Green", "Red", "Yellow"}; //AI agent code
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
        if (!(cin >> choice)) break; //AI agent code

        if (choice == 0) { //AI agent code
            if (drawPile.isEmpty()) { turn = opp; continue; } //AI agent code
            Card drawn = drawPile.popCard(); //AI agent code
            players[turn]->addCard(drawn); //AI agent code
            counts[turn]++; //AI agent code
            cout << "Drew: "; drawn.printCard(); cout << endl; //AI agent code
            if (drawn.getColor() == topCard.getColor() || drawn.getNumber() == topCard.getNumber() || drawn.getColor() == "Black") { //AI agent code
                cout << "Play drawn card? (1=Yes, 0=No): "; //AI agent code
                int playIt = 0; //AI agent code
                if (!(cin >> playIt)) break; //AI agent code
                if (playIt == 1) choice = counts[turn]; //AI agent code
                else { turn = opp; continue; } //AI agent code
            } else { //AI agent code
                turn = opp; //AI agent code
                continue; //AI agent code
            } //AI agent code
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
            if (!(cin >> c)) break; //AI agent code
            if (c < 1 || c > 4) c = 1; //AI agent code
            topCard = Card(num, colors[c - 1]); //AI agent code
        } //AI agent code

        if (num == "+2" || num == "Wild +4 ") { //AI agent code
            int penalty = (num == "+2") ? 2 : 4; //AI agent code
            for (int i = 0; i < penalty && !drawPile.isEmpty(); i++) { //AI agent code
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
    } //AI agent code

    return 0;
}