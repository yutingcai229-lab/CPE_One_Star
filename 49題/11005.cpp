#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int cost[36];
        for(int j=0;j<36;j++)
            cin>>cost[j];
        int q;
        cin>>q;
        cout<<"Case "<<i<<":"<<endl;
        for(int j=0;j<q;j++)
        {
            long long n;
            cin>>n;
            int ans[36],cnt=0;
            int min=2147483647;
            for(int k=2;k<=36;k++)
            {
                long long temp=n;
                int sum=0;
                if(temp==0)
                    sum=cost[0];
                while(temp>0)
                {
                    sum+=cost[temp%k];
                    temp/=k;
                }
                if(sum<min)
                {
                    min=sum;
                    cnt=0;
                    ans[cnt++]=k;
                }
                else if(sum==min)
                    ans[cnt++]=k;
            }
            cout<<"Cheapest base(s) for number "<<n<<":";
            for(int k=0;k<cnt;k++)
                cout<<" "<<ans[k];
            cout<<endl;
        }
        if(i<t)
            cout<<endl;
    }
    return 0;
}
