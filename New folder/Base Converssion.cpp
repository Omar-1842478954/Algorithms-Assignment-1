#include <iostream>
using namespace std;

void binary(int n)
{
	if (n == 0)
		return;
	binary(n / 2);
	cout << n % 2;
}

int main()
{
	int t;
	cin >> t;
	int* arr = new int[t];
	for (int i = 0; i < t; i++)
	{
		cin >> arr[i];
	}
	for (int i = 0; i < t; i++)
	{
		binary(arr[i]);
		cout << "\n";
	}
	return 0;
}