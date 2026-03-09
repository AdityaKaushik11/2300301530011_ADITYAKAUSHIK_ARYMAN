#include <iostream>
using namespace std;

bool palindrome(char ch[], int n){
    int s = 0;
    int e = n - 1;
    while (s <= e){
        if(ch[s] != ch[e]){
            return 0;
        }else{
            s++;
            e--;
        }
    }
    return 1;
}

int getLength(char name[])
{
    int count = 0;
    for (int i = 0; name[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}

int main()
{
    char name[20];

    cout << "Enter your name:";
    cin >> name;

    cout << "Your name is: ";
    cout << name << endl;

    int len = getLength(name);

    cout << "Length: " << len << endl;

    cout << "Palinndromme or not " << palindrome(name, len) << endl;

    return 0;
}