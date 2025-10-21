#include <iostream>
using namespace std;

// Function to determine the winner of a round
int determineWinner(int p1, int p2) {
    // 1 = Rock, 2 = Paper, 3 = Scissors
    if (p1 == p2) return 0; // Draw
    else if ((p1 == 1 && p2 == 3) || (p1 == 2 && p2 == 1) || (p1 == 3 && p2 == 2))
        return 1; // Player 1 wins
    else
        return 2; // Player 2 wins
}

int main() {
    int player1, player2;
    int score1 = 0, score2 = 0;
    int rounds;

    cout << "🎮 Rock - Paper - Scissors Game (Best of Rounds)" << endl;
    cout << "-----------------------------------------------" << endl;
    cout << "Enter the number of rounds you want to play: ";
    cin >> rounds;

    for (int round = 1; round <= rounds; ++round) {
        cout << "\nRound " << round << endl;
        cout << "Choose your move: (1) Rock  (2) Paper  (3) Scissors\n";

        cout << "Player 1, enter your choice: ";
        cin >> player1;
        cout << "Player 2, enter your choice: ";
        cin >> player2;

        // Check for valid input
        if (player1 < 1 || player1 > 3 || player2 < 1 || player2 > 3) {
            cout << "❌ Invalid input! Try again.\n";
            --round; // Repeat the same round
            continue;
        }

        int result = determineWinner(player1, player2);

        // Display round result
        if (result == 0) {
            cout << "🎯 It's a draw!\n";
        } else if (result == 1) {
            cout << "🏆 Player 1 wins this round!\n";
            score1++;
        } else {
            cout << "🏆 Player 2 wins this round!\n";
            score2++;
        }

        cout << "Current score: Player 1 = " << score1 << " | Player 2 = " << score2 << endl;
    }

    cout << "\n===============================" << endl;
    cout << "🏁 Final Result 🏁" << endl;
    if (score1 > score2)
        cout << "Player 1 wins the game! 🥇" << endl;
    else if (score2 > score1)
        cout << "Player 2 wins the game! 🥇" << endl;
    else
        cout << "The game ended in a draw! 🤝" << endl;

    return 0;
}
