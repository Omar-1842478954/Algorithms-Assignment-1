#include <iostream>
using namespace std;

void printRow(int spaces, int stars)
{
	if (spaces > 0)
	{
		cout << " ";
		printRow(spaces - 1, stars);
	}
	else if (stars > 0)
	{
		cout << "*";
		printRow(0, stars - 1);
	}
}

void pyramid(int n, int i)
{
	if (i > n)
		return;
	printRow(i - 1, 2 * (n - i) + 1);
	cout << "\n";
	pyramid(n, i + 1);
}

int main()
{
	int n;
	cin >> n;
	pyramid(n, 1);
	return 0;
}