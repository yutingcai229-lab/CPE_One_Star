
#include<iostream>
using namespace std;
int main()
{
    int n,cnt=1;
    while(cin>>n)
    {
        int a[100];
        bool b=true;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]<1)
                b=false;
            if(i>0 && a[i]<=a[i-1])
                b=false;
        }
        int sum[10000],k=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                int temp=a[i]+a[j];
                for(int l=0;l<k;l++)
                {
                    if(sum[l]==temp)
                        b=false;
                }
                sum[k++]=temp;
            }
        }
        if(b)
            cout<<"Case #"<<cnt<<": It is a B2-Sequence."<<endl;
        else
            cout<<"Case #"<<cnt<<": It is not a B2-Sequence."<<endl;

        cout<<endl;
        cnt++;
    }
    return 0;
}
