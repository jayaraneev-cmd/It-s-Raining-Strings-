#include <iostream>
#include <cstring>
#include "raining.hpp"

const int MAX_BUSINESSES = 100;
const int MAX_LENGTH = 100;

void runProgram() {
    char businesses[MAX_BUSINESSES][MAX_LENGTH];
    int count = 0;

    char input[MAX_LENGTH];
    char again[MAX_LENGTH];

    std::cout << "Welcome to the Business Sorting Program!\n\n";

    while (true) {
        std::cout << "Please enter the name of a business:  ";
        std::cin.getline(input, MAX_LENGTH);

        std::strcpy(businesses[count], input);
        count++;

        // Manual bubble sort using strcmp
        for (int i = 0; i < count - 1; i++) {
            for (int j = 0; j < count - i - 1; j++) {
                if (std::strcmp(businesses[j], businesses[j + 1]) > 0) {
                    char temp[MAX_LENGTH];
                    std::strcpy(temp, businesses[j]);
                    std::strcpy(businesses[j], businesses[j + 1]);
                    std::strcpy(businesses[j + 1], temp);
                }
            }
        }

        std::cout << "\nYour ";
        if (count == 1) {
            std::cout << "business is:\n\n";
        } else {
            std::cout << "businesses are:\n\n";
        }

        for (int i = 0; i < count; i++) {
            std::cout << "    " << businesses[i] << "\n";
        }

        std::cout << "\nAnother business?  ";
        std::cin.getline(again, MAX_LENGTH);

        if (!(std::strcmp(again, "y") == 0 ||
              std::strcmp(again, "Y") == 0 ||
              std::strcmp(again, "yes") == 0 ||
              std::strcmp(again, "Yes") == 0)) {
            break;
              }

        std::cout << "\n";
    }

    std::cout << "\nThank you for using the Business Sorting Program!\n";
}