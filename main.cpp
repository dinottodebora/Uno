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

    Pile deck(f);
    deck.createPile();
    deck.printPile();
    cout << endl;
    cout << "This is the shuffle pile.\n";
   deck.shufflePile();
    deck.printPile();
    cout << endl;
    cout << "This is the shuffle pile again.\n";
    deck.shufflePile();
    deck.printPile();

    Player player1("player1");
    Player player2("player2");

    for(int i = 0; i < 7; i++){
        player1.addCard(deck.popCard());
        player2.addCard(deck.popCard());
    }



    cout << "Plaer 1 cards." << endl;
    player1.printCurrentCards();
    cout << "Plaer 2 cards.\n";
    player2.printCurrentCards();

    //UNO

    cout << "Rules: \n";

    Pile deck(f);
    deck.createPile();
    deck.shufflePile();
    vector<Card> d;
    Pile draw(d);

    Player player1("Player 1");
    Player player2("Player 2");

    for(int i = 0; i < 7; i++){
        player1.addCard(deck.popCard());
        player2.addCard(deck.popCard());
    }

    Card topCard = deck.popCard();
    if ( topCard.getNumber == actionCard or wildCard){
        add topCard back somewhere in the pile and pop another card;
    }
    topCard.printCard();

    for( int i = 0; i < deck.size()- 2; i++){
        draw[i] = deck[i];
    }
    takingTurns(Player* you, Player* opponent){

        while players still have cards on hands..
        check how many cards each player has at the beggining of each turn. Print UNO if the player has only 1 card left.
       
        Player* turn = you;
        int choice = 0;
        
        cout << "Select a card using an index: \n";
        cin >> choice;

        Card currentCard;
        currentCard = player1.discardCard(choice);
        if(currentCard != topCard){
            cout << "Card doesn't match. Enter an index or 0 to draw: \n";
            cin >> choice;
            if (choice == 0){
                you.addCard(draw.popCard());
            }
        }
        else{
            deck.push_back(current);
            topCard = deck.back();
            topCard.printCard();
        }

        turn = opponent;

        

        if(topCard == actionCard){
            Automatically Skip, Reverse, or add cards to opponent hand;
        }
        if(topCard == wildCard){
            ask the player to select a color. if +4 wild, automatically add +4 cards to opponent.
        }
    }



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