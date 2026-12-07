// From module 3.5 Practice problem

#include<bits/stdc++.h>
using namespace std;

class Cricketer
{
    public:
    int jersey;
    string country;

    Cricketer(int jersey, string country)
    {
        this->jersey = jersey;
        this->country = country;
    }
};

int main()
{
    Cricketer* dhoni = new Cricketer(7, "Country");  //dhoni  থাকে stack memory তে। object info থাকে Heap memory তে
    Cricketer* kohli = new Cricketer(18, "Country");

    // kohli = dhoni; //এই উপায়ে copy করা যায় না, কারণ একটি delte করলে অন্যটিও পাওয়া যাবে না। যেহেতু address store করে রাখছে


    // delete dhoni; //dhoni object delete করার পর print করলে segmantation fault আসে। memory তে কোনো কিছু না থাকলে সেটা access করতে গেলে segmantation fault আসে । 
    //delete করার পর blank হয় কারণ static memory তে dhoni আসলে dynamic memory তে ‍jersey,country এর memory address store রাখে।  memory address delete হচ্ছে



    // kohli->country = dhoni->country;
    // kohli->jersey = dhoni->jersey; // এভাবে dynamic object copy করলে delete করার পরেও থাকবে

    *kohli = *dhoni; //dereference করে copy করলে সবই থাকবে। কারণ এখন address না, পুরো object থাকছে

    delete dhoni;   

    cout << kohli->country << " " << kohli->jersey << endl;

    return 0;
}