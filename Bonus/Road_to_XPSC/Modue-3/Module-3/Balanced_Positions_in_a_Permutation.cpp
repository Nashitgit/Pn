//https://www.codechef.com/problems/P3235

/**
 
Problem Short Summary:
একটা permutation দেওয়া আছে। কতটি position এর জন্য তার left এ small value count এবং right এ large value count সমান আছে তা বের করা লাগবে। 


Observation:
Constrain মাত্র 100. মানে Bruteforce চিন্তা করা যায়।
প্রতিটি position এর জন্যে আলাদা আলাদা left এ small value count এবং right এ large value count বের করতে হবে। ২টা সমান হলে answer 1 বাড়বে। 

Testcase Analysis : 
Example 1: 
3
3 1 2

For position 1: 
	Left এ small value = 0 টি 
	Right এ large value = 0 টি
	Left = Right. So, answer count বাড়বে। 

For position 2: 
	Left এ small value = 0 টি
	Right এ large value = 1 টি
	Left != Right. So, answer count বাড়বে না। 

For position 3: 
	Left এ small value = 1 টি
	Right এ large value = 0 টি
	Left != Right. So, answer count বাড়বে না। 

Total answer count = 1. (Final answer)

 */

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
		for(int pos = 0; pos < n; pos++)
		{							
			int left_small = 0;
			for(int i = 0; i < pos; i++) // left এ কয়টা small value আছে
			{
				if(a[i] < a[pos])
					left_small++;
			}

			int right_large = 0;
			for(int i = pos+1; i < n; i++) //right এ কয়টা large value আছে
			{
				if(a[i] > a[pos])
					right_large++;
			}

			if(left_small == right_large)
				ans++;
		}

		cout << ans << endl;
	}
	return 0;
}