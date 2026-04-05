#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="## I am Md. Moshiur Rahman @09 ## ";

    s.erase(remove_if(s.begin(), s.end(), [](char c) {return !isalnum(c);}), s.end());

    cout<<"Filtered string : "<<s<<endl;

    return 0;
}
