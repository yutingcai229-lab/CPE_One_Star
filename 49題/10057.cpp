#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    while(cin>>n)
    {
        int sum2=0,t[n];
        for(int i=0;i<n;i++)
            cin>>t[i];
        sort(t,t+n);
        int m1,m2=t[n/2];
        if(n%2==1)
            m1=m2;
        else
            m1=t[n/2-1];
        for(int i=0;i<n;i++)
        {
            if(t[i]>=m1 && t[i]<=m2)
                sum2++;
        }
        cout<<m1<<" "<<sum2<<" ";
        if(n%2==1)
            cout<<1<<endl;
        else
            cout<<t[n/2]-m1+1<<endl;
    }
    return 0;
}