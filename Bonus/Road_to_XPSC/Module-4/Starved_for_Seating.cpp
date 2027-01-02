//https://www.codechef.com/problems/STRSEAT

/* 

Problem Summary: Team, Seat & team এর দর্শক সংখ্যা দেয়া আছে। 2 team এর যখন খেলা হবে তাদের সকল দর্শক  এবং বাকি team গুলোর অর্ধেক দর্শক আসবে। বের করতে হবে কয়টা match এ total দর্শক সংখ্যা seat সংখ্যার থেকে বেশি হচ্ছে। 

input:
4 14         
8 4 0 6  
     
team = 4, Seats = 14   
fans of each team

total matches = (n*(n-1))/2 = (4*3)/2=6

যে দুই team এর খেলা তাদের সকল দর্শক + বাকি team গুলোর অর্ধেক দর্শক
1,2 = 8+4+0+3 = 15 <-- 
1,3 = 8+0+2+3 = 13
1,4 = 8+6+2+0 = 16 <--
2,3 = 4+0+4+3 = 11
2,4 = 4+6=4+0 = 14
3,4 = 0+6+4+2 = 12

2 টি খেলায় seat এর চেয়ে দর্শক বেশি হয়েছে. Ans = 2


*/

#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;

        int a[n];
        for(int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int ans = 0;
        //match setup
        for(int i = 0; i < n; i++) // 1st team == i
        {
            for(int j = i + 1; j < n; j++) // 2nd team == j
            {
                //calculate fan count
                int cur_fan = 0;
                for(int x = 0; x < n; x++) // Visit every team and calculate its spectators
                {
                    if(x == i || x == j) // x যার সমান তার match চলছে
                                // নিজের team এর খেলা তাই সবাই আসবে
                        cur_fan += a[x];

                    else // অন্য দলের match
                        cur_fan += a[x] / 2;

                }

                if(cur_fan > k) // seat এর চেয়ে দর্শক বেশি
                    ans++;
            }
        }
        cout << ans << endl;
    }
    return 0;
}

