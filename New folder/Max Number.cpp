#include <iostream>
using namespace std;

int maxNum(int* arr, int n)
{
	if (n == 1)
		return arr[0];
	int m = maxNum(arr, n - 1);
	if (arr[n - 1] > m)
		return arr[n - 1];
	return m;
}

int main()
{
	int n;
	cin >> n;
	int* arr = new int[n];
	for (int i = 0; i < n; i++)
		cin >> arr[i];
	cout << maxNum(arr, n) << "\n";
	return 0;
}