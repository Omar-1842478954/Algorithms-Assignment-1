#include <iostream>
using namespace std;

void printEven(int* arr, int i)
{
	if (i < 0)
		return;
	cout << arr[i] << " ";
	printEven(arr, i - 2);
}

int main()
{
	int n;
	cin >> n;
	int* arr = new int[n];
	for (int i = 0; i < n; i++)
		cin >> arr[i];
	int last;
	if (n % 2 == 0)
		last = n - 2;
	else
		last = n - 1;
	printEven(arr, last);
	cout << "\n";
	return 0;
}