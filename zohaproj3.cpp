#include <iostream>
using namespace std;

int main() {
    char again;
    
    do {
        int sticks = 23;
        int human, computer;
        
        cout << "Welcome!! Lets play a game of \"23\" !!!" << endl;
        
        while (sticks > 0) {
            
            cout << "Your turn! Please enter the number of sticks you want to pick!: ";
            cin >> human;
            
            while (human < 1 || human > 3 || human > sticks) {
                cout << "Wrong number of sticks :( Please pick 1, 2, or 3 sticks!: ";
                cin >> human;
            }
            
            sticks -= human;
            cout << "You picked " << human << " stick";
            if (human > 1) cout << "s";
            cout << ". " << sticks << " left" << endl;
            
            if (sticks == 0) {
                cout << "You picked the last stick." << endl;
                cout << "HA HA The computer beat you! Loser..." << endl;
                break;
            }
            
            if (sticks > 4) {
                computer = 4 - human;
            } else if (sticks > 1) {
                computer = sticks - 1;
            } else {
                computer = 1;
            }
            
            sticks -= computer;
            cout << "Computer picked " << computer << " stick";
            if (computer > 1) cout << "s";
            cout << ". " << sticks << " left" << endl;
            
            if (sticks == 0) {
                cout << "uh oh... Computer picked the last stick." << endl;
                cout << "Oh... you beat the computer :'(" << endl;
                // however, since there is no randomness in the code, the computer will never lose.
                break;
            }
        }
        
        cout << "Do you want to play another game? <y/n>: ";
        cin >> again;
        
    } while (again == 'y' || again == 'Y');

    return 0;
}
