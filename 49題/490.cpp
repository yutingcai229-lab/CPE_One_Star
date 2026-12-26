#include<iostream>
using namespace std;
int main()
{
    char c[100][100];
    string s;
    int w=0,maxL=0;
    for(int i=0;i<100;i++)
        for(int j=0;j<100;j++)
            c[i][j]=' ';
    while(getline(cin,s))
    {
        int l=s.length();
        maxL=max(maxL,l);
        for(int j=0;j<l;j++)
            c[w][j]=s[j];
        w++;
    }
    for(int i=0;i<maxL;i++)
    {
        for(int j=w-1;j>=0;j--)
            cout<<c[j][i];
        cout<<endl;
    }
    return 0;
}