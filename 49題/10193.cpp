#include<iostream>
#include<string>
using namespace std;
long long gcd(long long a,long long b)
{
    while(b!=0)
    {
        long long t=a%b;
        a=b;
        b=t;
    }
    return a;
}
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        string s1,s2;
        cin>>s1>>s2;
        long long sum1=stoll(s1,nullptr,2);
        long long sum2=stoll(s2,nullptr,2);
        cout<<"Pair #"<<i+1<<": ";
        if(gcd(sum1,sum2)>1)
            cout<<"All you need is love!"<<endl;
        else
            cout<<"Love is not all you need!"<<endl;
    }
    return 0;
}