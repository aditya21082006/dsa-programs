#include <iostream>
using namespace std;
int getsum(int arr[], int size, int i) {
    if (i == 5) return 0;
    return arr[i] + getsum(arr, size-1, i + 1);}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int size = 5;
    cout << getsum(arr, size, 0);}