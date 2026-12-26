#include<iostream>
using namespace std;
int main()
{
    long long int n,m;
    while(cin>>n>>m)
    {
        long long int a[31];
        a[0]=n;
        int i=1;
        bool b=true;
        if(m==0 || m==1 || n==1 || n==0)
        {
            cout<<"Boring!"<<endl;
            continue;
        }
        while(n!=1)
        {
            if(n%m==0)
            {
                a[i]=n/m;
                n/=m;
            }
            else
            {
                cout<<"Boring!"<<endl;
                b=false;
                break;
            }
            i++;
        }
        if(b)
        {
            for(int j=0;j<31;j++)
            {
                cout<<a[j]<<" ";
                if(a[j]==1)
                    break;
            }
            cout<<endl;
        }
    }
    return 0;
}