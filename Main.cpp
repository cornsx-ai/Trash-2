#include <iostream>
#include "player.h"
#include "screen.h"

using namespace std;

int main(){
    MusicPlayer player;
    Screen screen;

    while (true) {
        screen.displayMenu();
        int option = screen.getUserInput();
        
        if (option == 0) {
            break;
        }
        switch (option) {
            case 1:
                player.shuffle(); 
                break;
            default:
                break;
        }
        }
        return 0;
    }