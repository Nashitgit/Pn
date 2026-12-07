

#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    cout << s << endl;

    // stringstream s1; //object তৈরী
    // s1 << s;  // stringstream এর মধ্যে input দেয়া। নিচে এক লাইনে করা হয়েছে

    stringstream s1(s); //stringstream class এর object s1 করলাম। stringstream পুরো sentence থেকে word by word বের করে
    string word;  // var word নামে string নিয়েছি
    // s1 >> word; // will give first word . দেয়ার পর ভিতরে নিজে থেকে মুছে দেয়
    // cout << word << endl;

    // s1 >> word; // will give second word
    // cout << word << endl;

    // s1 >> word; // will give third word
    // cout << word << endl;

    int cnt = 0; //for count how many words
    while(s1 >> word) //যতক্ষণ stringsteam এ word থাকবে চলবে
    {
        cout << word << endl;
        cnt++;
    }

    cout << cnt << endl;

    
    return 0;
}