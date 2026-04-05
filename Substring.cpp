#include<bits/stdc++.h>
using namespace std;
int main()
{
    string st="abcd";

    for(int i=0; i<st.size(); i++)
    {
        for(int j=i; j<st.size(); j++)
        {
            for(int k=i; k<=j; k++)
            {
                cout<<st[k];
            }
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}
