#include <iostream>
using namespace std;

// BY ME

void alternateReverse(int arr[], int size){
    for (int i = 0; i < size - 1;)
    {
        for (int j = i + 1; j < size; ){
            swap(arr[i], arr[j]);
            i += 2;
            j += 2;
        }
    }
}

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int brr[5] = {1, 2, 3, 4, 5};

    alternateReverse(arr, 6);
    alternateReverse(brr, 5);

    printArray(arr, 6);
    printArray(brr, 5);

    return 0;
}

// BY TEACHER

void printArray(int arr[], int n){
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void swapAlternate(int arr[], int size){
    for (int i = 0; i < size; i+=2){
        if(i+1<size){
            swap(arr[i], arr[i + 1]);
        }
    }
}

int main(){

    int even[8] = {5, 2, 9, 4, 7, 6, 1, 0};
    int odd[5] = {11, 33, 9, 76, 43};

    swapAlternate(even, 8);
    printArray(even, 8);

    cout << endl;

    swapAlternate(odd, 5);
    printArray(odd, 5);

    return 0;
}
