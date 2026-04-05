#include<bits/stdc++.h>
using namespace std;
int main()
{
    string st="# I Am Md. Moshiur Rahman. My Id Is 231010513.";
    //Remain AlpaNumeric character.
    string s1=st;
    s1.erase(remove_if(s1.begin(), s1.end(), [](char c){return !isalnum(c);}), s1.end());
    cout<<s1<<endl;

    //Remain only alphabet
    string s2=st;
    s2.erase(remove_if(s2.begin(), s2.end(),[](char c){return !isalpha(c);}), s2.end());
    cout<<s2<<endl;
    //Remain only number
    string s=st;
    s.erase(remove_if(s.begin(), s.end(), [](char c) {return !isdigit(static_cast<unsigned char>(c));}),s.end());
    cout<<s<<endl;

    //Only space;
    string  s3=st;
    s3.erase(remove(s3.begin(), s3.end(), ' '), s3.end());
    cout<<s3<<endl;



    return 0;
}
