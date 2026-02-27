#include <iostream>
#include <string>
using namespace std;

void printDigits(int arr[], int i, int n)
{
    if (i == n)
        return;
    cout << arr[i] << " ";
    printDigits(arr, i + 1, n);
}

int main()
{
    int T;
    cin >> T;
    string nums[10];
    for (int i = 0; i < T; i++) {
        cin >> nums[i];
    }
    for (int i = 0; i < T; i++) {
        int n = nums[i].size();
        int* arr = new int[n];
        for (int j = 0; j < n; j++) {
            arr[j] = nums[i][j] - '0';
        }
        printDigits(arr, 0, n);
        cout << "\n";
        delete[] arr;
    }
    return 0;
}
