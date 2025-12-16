#ifndef POINTLIB_H
#define POINTLIB_H

#include <string>

void readInput(double& x, double& y, std::string complaintLvl);
void normalNotationPrint(double x, double y);
void PointCalculation(std::string complaintLvl);
void printResultsD(double x1,double y1,double x2,double y2,
                double distance);
void printResultsM(double x1,double y1,double x2,double y2
                , double midx,double midy);
void calculateDistance(double x1, double y1, double x2, 
                        double y2, double& distance);
void calculateMidpoint(double x1, double y1, double x2, double y2, 
                        double& midx, double& midy);


#endif
