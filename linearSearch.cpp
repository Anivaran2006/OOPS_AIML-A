#include <bits/stdc++.h>
using namespace std;
int linearSearch(int arr[], int n, int key, int index) {
    if (index == n)
        return -1;
    if (arr[index] == key)
        return index;
    return linearSearch(arr, n, key, index + 1);
}
int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int key;
    cin >> key;
    int result = linearSearch(arr, 5, key, 0);
    if (result == -1)
        cout << "Element Not Found";
    else
        cout << "Element Found at Position : " << result + 1;
    return 0;
}