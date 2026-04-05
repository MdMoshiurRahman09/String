#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main()
{
    string str1, Reverse, original;
    getline(cin, str1);
    original=str1;
    reverse(str1.begin(), str1.end());
    Reverse=str1;
    cout<<"Original string is : "<<original<<endl;
    cout<<"Reverse string : "<<Reverse<<endl;

    return 0;
}
