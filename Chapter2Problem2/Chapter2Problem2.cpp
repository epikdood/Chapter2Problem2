/* File name: Chapter2Problem2
Programmer: Landen McKee
Date: 2/5/25
Requirement: A car holds 15 gallons of gasoline and can travel 375 miles before refueling. 
Write a program that caculates the number of miles per gallon the car gets. Display the results on screen.
MPG= Miles Driven/Gallons of Gas Used
*/

#include <iostream>

int main()
{
int Gasoline, Miles, MPG;
    std::cout<< "Please enter the amount of gallons of gasoline your car can hold: ";
    std::cin >> Gasoline;
    std::cout<< "Please enter the amount of miles your car can travel before needing to be refueled: ";
    std::cin >> Miles;
    MPG = Miles/Gasoline;
    std::cout << "The amount of gallons of gasoline your car can hold is " << Gasoline << " ,the amount of miles your car can be driven is " << Miles << std::endl;
    std::cout<< "The amount of miles your car can go per gallon of gas is: " << MPG;
    

}


