#include<bits/stdc++.h>
using namespace std;
int main()
{
    string abc, abcd;
    getline(cin, abc);
    getline(cin, abcd);
    transform(abc.begin(), abc.end(), abc.begin(), ::toupper);//for upercase.
    transform(abcd.begin(), abcd.end(), abcd.begin(), ::tolower);//for lowercase.
    cout<<"Upper case string "<<abc<<endl;
    cout<<"Lower case string "<<abcd<<endl;
    return(0);
}
