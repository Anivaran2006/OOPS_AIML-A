#include<bits/stdc++.h>
using namespace std;
 void merge(int *arr, int left, int mid, int right);
void mergeSort(int *arr, int left, int right) {
    if (left>=right) 
    return;
        int mid = left+(right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
    void merge(int *arr, int left, int mid, int right) {
    int temp[right - left + 1];
    int i = left;
    int j = mid + 1;
    int k = 0;
    while(i <= mid && j <= right) {
        if(arr[i] <= arr[j]) {
            temp[k] = arr[i];
            k++;
            i++;
        }
        else {
            temp[k] = arr[j];
            k++;
            j++;
        }
    }
    while(i <= mid) {
        temp[k] = arr[i];
        k++;
        i++;
    }
    while(j <= right) {
        temp[k] = arr[j];
        k++;
        j++;
    }
    for(i = left, k = 0; i <= right; i++, k++) {
        arr[i] = temp[k];
    }
}
int main(){
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int n = 7;
    mergeSort(arr, 0, n - 1);
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
        return 0;
}