#include <iostream>
using namespace std;

//conditional staements in C++
// conditional statements are the most important part of any programming language. They allow us to make decisions in our code based on certain conditions. In C++, we have several types of conditional statements, including if, else if, else, and switch statements.










int video6()
{ 
	// coditions
	// 1. if statement
	// 2. else if statement
	//3. chained if-else statement
	//4. nested if-else statement


	int playerHealth;
	playerHealth = 100;

	if (playerHealth <= 0) // death condition 
	{
		cout << "Player is dead" << endl;
	}
	else if (playerHealth <= 25) // having multiple else if statements is called a chained if-else statement
	{
		cout << "Player is in critical condition" << endl;
	}
	else if (playerHealth <= 50) // can have as many conditions as you want, but only one if statement is allowed per block of code
	{
		cout << "Player is injured" << endl;
	}
	else if (playerHealth <= 75)
	{
		cout << "Player is healthy" << endl;
	}
	else // can have if statement without else, but cannot have else without if
	{
		cout << "\nPlayer is in perfect health" << endl;
	}








	return 0;
}


