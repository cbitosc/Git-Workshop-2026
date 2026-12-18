#include <iostream>
using namespace std;

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
//Selection Sort
void selectionSort(int arr[], int n){
    for(int i=0; i<n-1;i++){
        int j=i+1;
	while(arr[i]>arr[j] && j<n)
	     j++;
	swap(arr[i], arr[j]);
}
}
int main() {
    int arr[] = {5, 2, 9, 1, 5};
    int arr2[] = {5, 2, 9, 1, 5};
    int n = 5;

    bubbleSort(arr, n);
    selectionSort(arr2, n);

    cout << "Sorted array trough bubble sort: ";
    for(int i = 0; i < n; i++) 
        cout << arr[i] << " ";
    cout<<"\nSorted array trough selection sort: ";
    for( int i = 0; i<n; i++)
	cout<<arr2[i]<<' ';

    return 0;
}
