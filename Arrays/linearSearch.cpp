#include<iostream>
using namespace std;
// LINEAR SEARCH USING BOOL
bool search(int arr[], int size, int number){
    for(int i=0; i<size; i++){
        if(arr[i] == number){
            cout<< i <<endl;
            return 1;
        }
    }
    return 0;
}
int main(){
    int arr[10] = {5, 7, -2, 10, 22, -2, 0, 5, 22, 1};
    int number;
    cout << "Tell the number you want to find " << endl;
    cin >> number;    
    bool found;
    if(found){
        cout<<"Number is present at "<< endl;
    }
    else{
        cout<<"number is not present"<<" ";
    }
    found = search(arr, 10, number);
}
//LINEAR SEARCH WITHOUT USING BOOL
#include <iostream>
using namespace std;

void linearSearch(int arr[], int size, int number)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == number)
        {
            cout << i << endl;
        }
    }
}
int main()
{
    int arr[10] = {5, 7, -2, 10, 22, -2, 0, 5, 22, 1};
    int number;
    cout << "Tell the number you want to find " << endl;
    cin >> number;
    cout << "The number is present at the index : " << endl;
    linearSearch(arr, 10, number);
    return 0;
}