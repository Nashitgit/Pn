#include<iostream>
using namespace std;
int main()
{
    string x;

    cin >> x;

    cin.ignore(); 

    char s[100];

 

    cin.getline(s,100); 

    cout << x << endl << s << endl;

    return 0;
}