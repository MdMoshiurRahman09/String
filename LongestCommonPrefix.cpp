#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<string> st={"cat", "bat", "rat"};
    string result="";
    sort(st.begin(), st.end());

    string first=st[0];
    string last=st[st.size()-1];

    for(int i=0; i<first.size(); i++)
    {
        if(first[i]==last[i])
        {
            result+=first[i];
        }
        else
        {
            break;
        }
    }
    cout<<result<<endl;


    return 0;

}
