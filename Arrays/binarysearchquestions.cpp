#include<iostream>
using namespace std;

int firstOcc(int arr[], int n, int key)
{
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;
    int ans = -1;

    while(s <= e){
        if(key == arr[mid]){
            ans = mid;
            e = mid - 1;
        }
        else if(key > arr[mid]){
            s = mid + 1;
        }
        else if(key < arr[mid]){
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}

int lastOcc(int arr[], int n, int key)
{
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;
    int ans = -1;

    while (s <= e)
    {
        if (key == arr[mid])
        {
            ans = mid;
            s = mid + 1;
        }
        else if (key > arr[mid])
        {
            s = mid + 1;
        }
        else if (key < arr[mid])
        {
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}

int main()
{
    int arr[5] = {1, 2, 3, 3, 5};
    int key = 3;

    int first = firstOcc(arr, 5, key);
    int last = lastOcc(arr, 5, key);

    cout << "First occurrence of 3 is at index: " << first << endl;
    cout << "Last occurrence of 3 is at index: " << last << endl;

    if (first == -1)
    {
        cout << "Element not found in the array." << endl;
    }
    else
    {
        cout << "Total occurrences of 3: " << (last - first + 1) << endl;
    }
}
