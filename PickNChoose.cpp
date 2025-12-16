#include <iostream>
#include <limits>
#include <cmath>
#include <cctype>
#include "PointLib.h"
#include "SupportLib.h"

using namespace std;

void openingMessage() {
    printMessage("Welcome to the 2D point calculator!!!");
}
void closingMessage() {
    printMessage("Thank you!! for using the Point To Point calculator!");
    printMessage("Have a great day!");
}

int main() {
    bool UserContinue = true;
    char MenuOption = ' ';
    string complaintLvl = "WARNING";
    double x1, x2, y1, y2;
    bool point1Set = false;
    bool point2Set = false;

    openingMessage();

    do {
        MenuOption = ' ';
        printMessage("\n2D Point Calculations Menu \n");
        printMessage("1) Enter point   (E)");
        printMessage("2) Distance      (D)");
        printMessage("3) Midpoint      (M)");
        printMessage("4) Quit          (Q)");

        cin >> MenuOption;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        char choice = static_cast<char>(toupper(MenuOption));

        switch (choice) {
            case '1':
            case 'E': {
                char PointOption = ' ';
                printMessage("1) Enter First point (F)");
                printMessage("2) Enter Second point (S)");
                printMessage("3) Back to Menu       (M)");
                cin >> PointOption;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                PointOption = static_cast<char>(toupper(PointOption));

                switch (PointOption) {
                    case '1':
                    case 'F':
                        printMessage("Where is your first point? ");
                        readInput(x1, y1, complaintLvl);
                        point1Set = true;
                        break;

                    case '2':
                    case 'S':
                        printMessage("Where is your second point? ");
                        readInput(x2, y2, complaintLvl);
                        point2Set = true;
                        break;

                    case '3':
                    case 'M':
                        printMessage("Going back to menu...");
                        break;

                    default:
                        printMessage("Please enter a proper choice" 
                            " (1,2,3).");
                }
                break;
            }

            case '2':
            case 'D':
                if (point1Set && point2Set) {
                    double distance;
                    calculateDistance(x1, y1, x2, y2, distance);
                    printResultsD(x1, y1, x2, y2, distance);
                } else {
                    printMessage("Please enter two points before choosing"
                         "this option!");
                }
                break;

            case '3': 
            case 'M':
                if (point1Set && point2Set) {
                    double midX, midY;
                    calculateMidpoint(x1, y1, x2, y2, midX, midY);
                    printResultsM(x1, y1, x2, y2, midX, midY);
                } else {
                    printMessage("Please enter two points before choosing"
                        " this option!");
                }
                break;

            case '4': 
            case 'Q':
                UserContinue = false;
                break;

            default:
                printMessage("Please enter a proper choice (1,2,3,4).");
        }
    }while (UserContinue);

    closingMessage();
    return 0;
}
