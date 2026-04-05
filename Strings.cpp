#include<iostream>
#include<string>

using namespace std;
int main()
{
    string myName;
    cin>>myName;
    //getline(cin,myName);
    int length;
    length= myName.length();
    if(length<10)
    {
        cout<<myName;
    }
    else
    {
      cout<<myName[0]<<length-2<<myName[length-1]<<endl;
    }
    return(0);



}
