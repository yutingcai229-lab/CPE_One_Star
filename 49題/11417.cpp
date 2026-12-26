#include<iostream>
#include<string>
using namespace std;
int gcd(int a,int b)
{
    int c;
    while(a>0)
    {
        c=a;
        a=b%a;
        b=c;
    }
    return b;
}
int main()
{
    int n;
    while(cin>>n)
    {
        if(n==0)
            break;
        int g=0;
        for(int i=1;i<n;i++)
            for(int j=i+1;j<=n;j++)
                g+=gcd(i,j);
        cout<<g<<endl;
    }
    return 0;
}
