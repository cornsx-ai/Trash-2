#include "screen.h"
#include <iostream>

using namespace std;


void Screen::displayMenu(){
        cout << "\n========================" << endl;
        cout << "Your music 2026" << endl;
        cout << "========================" << endl;
        cout << "1. Shuffle Playlist" << endl;
        cout << "0. Exit" << endl;
}

int Screen::getUserInput() {
    int option;
    cout << "Select an option: ";
    cin >> option;
    return option;
}

