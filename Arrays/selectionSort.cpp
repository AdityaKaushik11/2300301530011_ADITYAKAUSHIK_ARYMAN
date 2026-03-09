#include <iostream>
using namespace std;

void selectioSort(int arr[], int n){
    int temp;
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
                
            }
        }
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

void printArray(int arr[], int n){
    for (int i = 0; i < n;i++){
        cout << arr[i] << " " ;
    }
    cout << endl;
}

int main(){
    int arr[6] = {4, 8, 6, 3, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    selectioSort(arr, n);
    printArray(arr, n);
}