#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    int health = 100;
    int food = 30;
    int water = 20;
    int day = 1;

    cout << "=== SURVIVAL SIMULATOR ===" << endl;

    // Main game loop
    cout << "\n--- Day " << day << " ---" << endl;

    // Daily resource loss (-5 food, -4 water)


    // If resources run out, lose health
    cout << "You are starving! -10 Health." << endl;

    cout << "You are dehydrated! -15 Health." << endl;


    // Choose to rest or forage
    cout << "Do you want to rest today or forage for resources?" << endl;

    cout << "After a good nap you gain +5 health" << endl;

    cout << "You go foraging" << endl;



    // Two random foraging events

    int event = 0;

    cout << "You found +8 food!" << endl;

    cout << "You found +6 water!" << endl;

    cout << "You were injured! -12 health." << endl;

    cout << "You found nothing." << endl;


    // Prevent negative stats
    

    // Display stats
    cout << "Health: " << health << endl;
    cout << "Food: " << food << endl;
    cout << "Water: " << water << endl;

    // Go to the next day
    

    // Game over. Display final results.
    cout << "\nYou survived " << day - 1 << " days." << endl;
    cout << "Game Over." << endl;

    system("pause");
}

