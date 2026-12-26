#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    string s2="234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string s1="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,";
    getline(cin,str);
    for(int i=0;i<str.length();i++)
    {
        char c=str[i];
        c=tolower(c);
        int n=s2.find(c);
        if(n>=0)
            cout<<s1[n];
        else
            cout<<c;
    }
    return 0;
}