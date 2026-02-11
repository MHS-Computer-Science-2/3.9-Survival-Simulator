#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    int health = 100;
    int food = 50;
    int water = 40;
    int day = 1;

    cout << "=== SURVIVAL SIMULATOR ===" << endl;

    // Main survival loop

    cout << "\n--- Day " << day << " ---" << endl;

    // Daily resource loss
    

    // Choose to rest or forage


    // If resources run out, lose health


    // Two random events per day

    int event = 0;

    cout << "You found +8 food!" << endl;

    cout << "You found +6 water!" << endl;

    cout << "You were injured! -12 health." << endl;

    cout << "Nothing happened." << endl;



    // Display stats
    cout << "Health: " << health << endl;
    cout << "Food: " << food << endl;
    cout << "Water: " << water << endl;



    cout << "\nYou survived " << day << " days." << endl;
    cout << "Game Over." << endl;

    system("pause");
}


