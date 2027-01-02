//https://www.codechef.com/problems/DIV2

/**
 
Problem Short Summary:
একটা N size এর array দেওয়া আছে। একটি অপারেশন আছে- যেকোনো value কে 2 দিয়ে divide করে floor করা যায়। 
সবগুলা value কে সমান করতে মিনিমাম কয়টা move লাগবে বের করতে হবে। 


Observation:
Constrain মাত্র 100. মানে Bruteforce চিন্তা করা যায়।
প্রথমে বড় value এর উপরে অপারেশন করতে হবে। কারণ ছোট value তে অপারেশন করে বড় করা যায় না। যতক্ষণ পর্যন্ত সবগুলো value সমান হচ্ছে না ততক্ষণ পর্যন্ত বড় value কে ছোট করতে থাকতে হবে। 

Testcase Analysis : 
Example 1: 
3
4 8 6

4 8 6 -> sorted = 4 6 8 [operation in 8]
4 6 4 -> sorted = 4 4 6 [operation in 6]
4 4 3 -> sorted = 3 4 4 [operation in 4]
3 4 2 -> sorted = 2 3 4 [operation in 4]
2 3 2 -> sorted = 2 2 3 [operation in 3]
2 2 1 -> sorted = 1 2 2 [operation in 2]
1 2 1 -> sorted = 1 1 2 [operation in 2]
1 1 1 -> sorted = 1 1 1 [All equal]

Total operations = 7 (answer)


 */


 // sort করব last element বড় থাকবে সব সময়, তাই operation last element এর উপরে হবে প্রতিবার
//sort করার পর প্রথম element & last element সমান হলে বাকি সব element সমান
// সমান না হলে last element অর্থাৎ বড় value কে 2 দিয়ে ভাগ , আবার sort




#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		vector<int> a(n);
		for(int i = 0; i < n; i++)
		{
			cin >> a[i];
		}
        
        int ans = 0; 
        sort(a.begin(), a.end());
        while(a[0] != a[n-1]) //first element & last element সমান না হলে different value আছে
        {
            // a[n-1] = floor(a[n-1] / 2.0);
            a[n-1] = a[n-1] / 2;		// last element কে ২ দিয়ে ভাগ 
            ans++;  // কতবার operation হচ্ছে count
            sort(a.begin(), a.end());

        }

        cout << ans << endl;

		
	}
	return 0;
}