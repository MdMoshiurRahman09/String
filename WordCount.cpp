#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);
    int word=1;
    for(int i=1; i<s.size(); i++)
    {
        if(s[i]==' ' && s[i-1]!=' ')
        {
            word++;
        }
    }

    cout<<word<<endl;
    return 0;
}
