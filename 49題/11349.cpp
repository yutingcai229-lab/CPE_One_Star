#include<iostream>
using namespace std;
int main()
{
    int t;
    char c;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        bool b=true;
        cin>>c;
        cin>>c;
        cin>>n;
        long long int m[n][n];
        for(int j=0;j<n;j++)
            for(int k=0;k<n;k++)
            {
                cin>>m[j][k];
                if(m[j][k]<0)
                    b=false;

            }
        for(int j=0;j<n;j++)
        {
            for(int k=0;k<n-j;k++)
            {
                if(m[j][k]!=m[n-j-1][n-k-1])
                    b=false;
            }
        }
        if(b)
            cout<<"Test #"<<i+1<<": Symmetric."<<endl;
        else
            cout<<"Test #"<<i+1<<": Non-symmetric."<<endl;
    }
    return 0;
}