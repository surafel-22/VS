#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <fstream>

using namespace std;

// Enum where the value IS the range (Easy = 1-5, Med = 1-10, Hard = 1-20)
enum Difficulty { EASY = 5, MEDIUM = 10, HARD = 20 };

struct Player {
    string name;
    int balance;
};

// Function using a Pointer to modify the player's actual balance
void runGame(Player* p, Difficulty d) {
    int bet, guess, dice;
    
    cout << "\nBalance: $" << p->balance << " | Guess 1-" << d << endl;
    
    cout << "Enter bet: ";
    cin >> bet;
    if (bet > p->balance || bet <= 0) { cout << "Invalid bet!"; return; }

    cout << "Enter guess: ";
    cin >> guess;

    dice = rand() % d + 1;
    cout << "Result: " << dice << endl;

    if (guess == dice) {
        int win = (d == HARD) ? bet * 10 : bet * 2; // Hard pays 10x, others 2x
        cout << "YOU WIN $" << win << "!" << endl;
        p->balance += win; 
    } else {
        cout << "You lost." << endl;
        p->balance -= bet;
    }
}

int main() {
    srand(time(0));
    Player user;
    int diffInput;

    // --- 1. Reading File (History) ---
    ifstream reader("scores.txt");
    string line;
    cout << "--- LAST SESSIONS ---" << endl;
    while (getline(reader, line)) { cout << line << endl; }
    reader.close();

    // --- 2. Setup ---
    cout << "\nName: "; cin >> user.name;
    cout << "Starting $: "; cin >> user.balance;
    cout << "Difficulty (5=Easy, 10=Med, 20=Hard): "; cin >> diffInput;
    
    Difficulty level = static_cast<Difficulty>(diffInput);

    // --- 3. Main Loop ---
    char again = 'y';
    while (again == 'y' && user.balance > 0) {
        runGame(&user, level); // Passing address of user
        if (user.balance > 0) {
            cout << "Play again? (y/n): "; cin >> again;
        }
    }

    // --- 4. Writing File (Save) ---
    ofstream writer("scores.txt", ios::app);
    writer << user.name << " finished with $" << user.balance << endl;
    writer.close();

    cout << "Score saved. Thanks for playing!" << endl;
    return 0;
}