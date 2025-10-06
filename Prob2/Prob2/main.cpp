//
//  main.cpp
//  Prob2
//
//  Created by Hope CANO on 10/5/25.
//

#include <iostream>
using namespace std;

int main()
{
    //Declare and initialize Variables
    string fullName = "Hope Cano", nickname = "Hopie", favColor = "Periwinkle", birthCity = "Loma Linda",
    favFood = "Orange Chicken",favVideoGame ="Kingdom Hearts", Hobby ="Reading";
    int age = 30, numberPets = 2;
    double height = 5.2;
    
    //Profile
    cout << "Full Name:           " << fullName << endl;
    cout << "Nickname:            " << nickname << endl;
    cout << "Age:                 " << age << endl;
    cout << "Height:              " << height << endl;
    cout << "Favorite Color:      " << favColor << endl;
    cout << "City of Birth:       " << birthCity << endl;
    cout << "Favorite Food:       " << favFood << endl;
    cout << "Number of Pets:      " << numberPets << endl;
    cout << "Favorite Video Game: " << favVideoGame <<endl;
    cout << "Hobby:               " << Hobby << endl;
    
    cout << "\n" << endl;
    
    // Output Sentence
    cout << "Hi! My name is " << fullName << ". I am " << age << " years old and I have " << numberPets << " pets." << endl;
    
    return 0;
}
