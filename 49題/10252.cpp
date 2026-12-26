#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s1,s2;
    while(cin>>s1>>s2)
    {
        int n1[26]={0},n2[26]={0};
        for(int i=0;i<s1.length();i++)
        {
            char c=s1[i];
            n1[c-'a']++;
        }
        for(int i=0;i<s2.length();i++)
        {
            char c=s2[i];
            n2[c-'a']++;
        }
        for(int i=0;i<26;i++)
        {
            char c='a';
            c+=i;
            while(n1[i]>0 && n2[i]>0)
            {
                cout<<c;
                n1[i]--;
                n2[i]--;
            }
        }
        cout<<endl;
    }
    return 0;
}