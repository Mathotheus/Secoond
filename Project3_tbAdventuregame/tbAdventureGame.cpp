
#include <iostream>
//Text-Based Adeventure Game 05: Data Types and Input in C++
using namespace std;

int video5();
int video6();

int main()
{
	// Data

	// Data Type - >
		//1.int
		//2.float
		//3.double
		//4.char
		//5.string
		//6.boolean

	//variables

	int playerHealth; //declaring my variable //integers are used for whole numbers
	playerHealth = 100; // variable definition

	float winPercentage = 80.80;
	//floats are used for the fractional numbners.
	double playerId = 1234567890; // double is a huge datatype storying twice as much as a standard float, accurate up to 15-16 significant decimal points
	char playerType = 'A'; // char can only store 1 charachter, 1 letter
	string playerName = "joe";// can only store letters
	bool hasGameWon = true; // booleans are either true or false

	cout << sizeof(int) << " bytes\n"; // sizes of data types in bytes
	cout << sizeof(float) << " bytes\n"; // sizes of data types in bytes
	cout << sizeof(double) << " bytes\n"; // sizes of data types in bytes
	cout << sizeof(char) << " bytes\n"; // sizes of data types in bytes
	cout << sizeof(string) << " bytes\n"; // sizes of data types in bytes
	cout << sizeof(bool) << " bytes\n"; // sizes of data types in bytes

	cout << "Old player type: " << playerType << endl;
	cin >> playerType;
	cout << "New player type: " << playerType << endl;

	video5();
	video6();

	return 0;

}