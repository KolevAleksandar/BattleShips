// BattleShips.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>



void clear() {
    std::cout << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n"
              << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n"
              << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n"
              << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n"
              << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n" << "\n";
    std::cout << "\033[2J\033[3J\033[H" << std::flush;
}
bool checkFieldSize(int playingFieldSize = 10) {
    if (playingFieldSize >= 8 && playingFieldSize <= 12) return 1;

    return 0;
}

int parseStrInt(char const *p) {
    if (*p == '\0')
        return -1;
    int result = 0;
    while (*p) {
        if (*p < '0' || *p > '9')
            return -2;
        result = result * 10 + (*p - '0');
        ++p;
    }
    return result;
}


void setFieldSize(int& playingFieldSize) {
    const int maxUserInputSize = 3;
    char UserInput[maxUserInputSize];
    while (true) {
        std::cout << "Enter the playing field size (Must be between 8 and 12)" << "\n" << "Leave blank for default size of 10:" << "\n";
        std::cin.getline(UserInput, maxUserInputSize);
        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            clear();
            std::cout << "Please enter a shorter input!" << "\n" << "\n";
            continue;
        }
        playingFieldSize = parseStrInt(UserInput);


        if (playingFieldSize == -1) {
            playingFieldSize = 10;
        }
        else if (playingFieldSize == -2) {
            clear();
            std::cout << "Please enter a valid number!" << "\n" << "\n";
            continue;
        }
        if (!checkFieldSize(playingFieldSize)) {
            clear();
            continue;

        }
        break;
    }
}




int main()
{
    int playingFieldSize;

    setFieldSize(playingFieldSize);



    



    //test
    std::cout << playingFieldSize;
}