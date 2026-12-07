//string cpp এর built in class . Class এর constructor বানানো যায়


#include<bits/stdc++.h>
using namespace std;
int main()
{   
   
    string s = "Hello"; // way - 1
    
    //way - 1 
    string s1("Hello"); // Object create করার সময়ই constructor call() করতে হয়। এখানে string = class এর নাম । s = Object

    //way - 2
    string s2("Hello", 2); //output: He . নাম্বার অনুযায়ী প্রথম character print করে

    //way - 3
    string s3("Hello World");
    string t(s3, 5); //নাম্বার অনুযায়ী প্রথম character গুলো ফেলে বাকিগুলো print করে 
    cout << t << endl;

    //way - 4
    string s5(5, 'A'); //will print AAAAA


    cout << s << endl;

    return 0;
}