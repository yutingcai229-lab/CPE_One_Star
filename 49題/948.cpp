#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int m,fib[50],t=1;
        fib[2]=2;
        fib[1]=1;
        cin>>m;
        while(fib[t+1]<=m)
        {
            t++;
            fib[t+1]=fib[t]+fib[t-1];
        }
        cout<<m<<" = ";
        for(int j=t;j>0;j--)
        {
            if(m>=fib[j])
            {
                m-=fib[j];
                cout<<1;
                if(j>1)
                {
                    cout<<0;
                    j--;
                }
            }
            else
                cout<<0;
            //cout<<"/"<<m;
        }
        cout<<" (fib)"<<endl;
    }
    return 0;
}