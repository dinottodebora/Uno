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
    vector<Card> f;

    Pile fullPile(f);
    fullPile.createPile();
    fullPile.printPile();
    cout << endl;
    cout << "This is the shuffle pile.\n";
    fullPile.shufflePile();
    fullPile.printPile();
    cout << endl;
    cout << "This is the shuffle pile again.\n";
    fullPile.shufflePile();
    fullPile.printPile();

    Player player1("player1");
    Player player2("player2");

    for(int i = 0; i < 7; i++){
        player1.addCard(fullPile.popCard());
        player2.addCard(fullPile.popCard());
    }

    cout << "Plaer 1 cards." << endl;
    player1.printCurrentCards();
    cout << "Plaer 2 cards.\n";
    player2.printCurrentCards();

    // Beginning
    // Player 1 has 7 cards
    // Player 2 has 7 cards
    // Game pile has 1 card
    // Deck has all remaining cards
    // Turn = Player 1
    /*const int PLAYER_1 = 0;
    const int PLAYER_2 = 1;
    player1 = Player();
    player2 = Player();
    players = Player*[&player1, &player2];
    deck = Deck();
    playPile = Pile();
    turn = PLAYER_1;

    dealCards(deck, player1, player2);

    moveCard(deck, playPile);

    while (cardCanNotStartGame(playPile.top()) {
        moveCard(deck, playPile);
    }

    while (turn != -1) {
        // If player wins, turn = -1; otherwise turn is the next player
        turn = playTurn(deck, playPile, players[turn]);
    }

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
    //     Deck card moves to player's hand and player can play the card or end turn*/
















    return 0;
}