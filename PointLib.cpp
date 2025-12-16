#include <iostream>
#include <limits>
#include <cmath>
#include <cctype>
#include "PointLib.h"
#include "SupportLib.h"


using namespace std;


void normalNotationPrint(double x, double y){
    cout << "(" << x << "," << y << ")";
}

void printResultsD(double x1,double y1,double x2,double y2,
                double distance){
    cout << "\t";
    normalNotationPrint(x1, y1);
    cout << " is " << distance << " units away from ";
    normalNotationPrint(x2, y2);
    cout << ".\n";

}
void printResultsM(double x1,double y1,double x2,double y2
                , double midx,double midy){
    cout << "\tThe midpoint of the line segment between ";
    normalNotationPrint(x1, y1);
    cout << " and ";
    normalNotationPrint(x2, y2);
    cout << " is ";
    normalNotationPrint(midx, midy);
    cout << ".\n\n";
}

void calculateDistance(double x1, double y1, double x2, 
                        double y2, double& distance){
    double a;
    double b;
    a = x1-x2;
    b = y1-y2;
    distance = sqrt(pow(a,2) + pow(b,2));
}
void calculateMidpoint(double x1, double y1, double x2, double y2, 
                        double& midx, double& midy){
    midx = (x1 + x2)/2;
    midy = (y1 + y2)/2;
}

void readInput(double& x, double& y,string complaintLvl){
    bool valid = false;
    do{
        bool properNot = true; //stores if user used proper notation
        
        cin >> ws;
        if (cin.peek() == '('){
            cin.ignore();
        }	
        else{
            printMessage("You were missing the open parethesis before "
                        "the x coordinate!");
            properNot = false;
        }
        
        if (!(cin >> x)) {
            printMessage("X coordinate must be numeric!");
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            properNot = false;
        }
        cin >> ws;
        if (cin.peek() == ','){
            cin.ignore();
        }	
        else{
            printMessage("You were missing the comma to seperate "
                "coordinates!");
            properNot = false;
        }
        
        if (!(cin >> y)) {
            printMessage("Y coordinate must be numeric!");
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            properNot = false;
        }
        //needed because cin >> ws will keep looking for a non ws and if
        //the input is "x x" it will never find it
        while (cin.peek() == ' ' || cin.peek() == '\t') {
            cin.ignore();
        }
        if (cin.peek() == EOF){
            printMessage("You were missing the close parenthesis after "
                "the y coordinate!");
            properNot=false;
        }
        else if (cin.peek() == ')'){
            cin.ignore();
        }	
        else{
            printMessage("You were missing the close parenthesis after "
                "the y coordinate!");
            properNot = false;
            
        }
        
        if (complaintLvl == "WARNING"){
            valid = true;
            if (!properNot){
                cout<< "Please use proper notation... \n";
            }
        }
        else{
            if (properNot){
                valid = true;
            }
            else {
                printMessage("Error: Invalid input format. Please enter "
                    "as (x,y). ");
                printMessage("Retype point in standard notation: ");
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
    }while (!valid);
		
}	

void PointCalculation(string complaintLvl){
    double x1;
double x2;
double y1;
double y2;
double midx;
double midy;
    //to find distance I will use a^2 + b^2 = c^2
    
    double distance;
    cout << "What is the first end-point? ";
    readInput(x1,y1,complaintLvl);
    cout << "What is the second end-point? ";
    readInput(x2,y2,complaintLvl);
    printMessage("Thank you!!!  Calculating... Done.");

    calculateDistance(x1,y1,x2,y2,distance);
    calculateMidpoint(x1,y1,x2,y2,midx,midy);

    printResultsD(x1,y1,x2,y2,distance);
    printResultsM(x1,y1,x2,y2,midx,midy);
}

