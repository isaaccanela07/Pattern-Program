/*Write a program that uses a loop to display Pattern A below, followed by another loop that
displays Pattern B.
Notes - Pattern A will appear first in the output, followed by Pattern B.
The patterns should not appear side by side in your output. Produce Pattern A first,
followed by Pattern B.*/

#include <iostream>
using namespace std;
int main()
{
	const int Minimum = 0,
			  Maximum = 10;

	char symbol = '+';

	cout << "\nPattern A: " << endl;

	for (int i = Minimum; i < Maximum; i++)
	{
		for (int j = Minimum; j <= i; j++)
		{
			cout << symbol;
		}
		cout << endl;
	}
	cout << "\nPattern B: " << endl;

	for (int i = Minimum; i < Maximum; i++)
	{
		for (int j = Maximum; j > i; j--)
		{
			cout << symbol;
		}
		cout << endl;
	}
	return 0;
}