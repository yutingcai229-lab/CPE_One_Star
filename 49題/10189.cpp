#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n,m,t=1;
    while(cin>>n>>m)
    {
        if(n==0 && m==0)
            break;
        int field[n+2][m+2]={0};
        for(int i=0;i<=n+1;i++)
            for(int j=0;j<=m+1;j++)
                field[i][j]=0;
        for(int i=1;i<=n;i++)
            for(int j=1;j<=m;j++)
            {
                char c;
                cin>>c;
                if(c=='*')
                    field[i][j]=1;
            }
        cout<<"Field #"<<t<<":"<<endl;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(field[i][j]==1)
                    cout<<"*";
                else
                {
                    int sum=0;
                    for(int k=i-1;k<=i+1;k++)
                        for(int l=j-1;l<=j+1;l++)
                            sum+=field[k][l];
                    cout<<sum;
                }
            }
            cout<<endl;
        }
        t++;
    }
    return 0;
}