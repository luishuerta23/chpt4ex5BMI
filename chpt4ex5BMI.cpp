/*File name: chpt4ex5BMI.cpp
* Programmer: Luis Huerta
* Date: October 5, 2025
* Requirements: Create a program that calculates a person's body mass index.
* The program will then display a message indicating whether a person has an ideal body
* weight, underweight, or overweight depending on a BMI scale of 18.5 and 25.
*/
#include <iostream>
using namespace std;

int main()
{
    float weight, height, bmi;
    cout << "Enter your weight(lbs) " ;
    cin >> weight;
    cout << "Enter your height(in) ";
    cin >> height;
    bmi = (weight * 703) / (height * height);


    if (bmi < 18.5)
    {
        cout << "Underweight" << endl;
    }
    else if (bmi > 25)
    {
        cout << "Overweight" << endl;
    }
    else
    {
        cout << "Normal weight" << endl;
    }
        cout << "Your BMI is : " << bmi;

        return 0;

}

