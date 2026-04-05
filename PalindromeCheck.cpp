#include<bits/stdc++.h>
using namespace std;
bool check(string s)
{
    int len=s.size();
    for(int i=0,j=len-1; i<len/2&&j>=len/2; i++,j--)
    {
        if(s[i]!=s[j])
        {
           return false;
        }

    }
    return true;

}
int main()
{
    string s;
    cin>>s;
    string temp=s;

    if(check(s))
    {
        cout<<s<< " is a palindrome."<<endl;
    }
    else{
        cout<<s<<" is not a palindrome."<<endl;
    }

    reverse(s.begin(), s.end());

    if(s==temp)
        {
            cout<<temp<<" is a palindrome."<<endl;
        }
        else
        {
            cout<<temp<<" is not a palindrome."<<endl;
        }

    return 0;

}
