/**
 *Array
    - Fixed Size
    - Sequential Memory Allocation

array, Vector sequentially memory allocation করে।
int a[5] = total 20bytes, 1element 4 bytes করে জায়গা নেয় memory address হবে, for 0th index: 100,101,102,103 for 1th index  104..., for 2th index 108...

- With Vector we have solved the fixed size problem

but sequential memory problem stays

vector & array sequentially জায়গা নেয়ার ফলে একটা সমস্যা হয়। ধরি memory তে 101-200 address আছে। একটি x variable 150-153 জায়গা নিয়েছে । এখন a[20] size এর array declare করতে গেলে হবে না। কারন 80bit লাগবে. Total জায়গা 80 এর বেশি আছে কিন্তু একসাথে নেয়। 101-149 & 154-200 কোনো জায়গাতেই 80 হয় না। এর ফলে declare করা যায় না

 */


#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a[5] = {1, 2, 3, 4, 5};

    int b[5] = {1, 2, 3, 4, 5};

    cout << &a[2] << " " << &a[3]; // 2, 3 তম index এর memory address দেখা যাচ্ছে gap 4

    cout << &b[2] << " " << &b[3]; // 2, 3 তম index এর memory address দেখা যাচ্ছে gap 4



    return 0;
}