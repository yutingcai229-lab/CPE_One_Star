#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n,p,sum=0;
        cin>>n>>p;
        int h[p],d[n]={0};
        for(int j=0;j<p;j++)
            cin>>h[j];
        for(int j=1;j<=n;j++)
        {
            bool b=false;
            for(int k=0;k<p;k++)
                if(j%h[k]==0)
                    b=true;
            if(b && j%7!=6 && j%7!=0)
                sum++;
        }
        cout<<sum<<endl;
    }
    return 0;
}