#include<iostream>
using namespace std;
int main()
{
    int a,b,n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int sum=0;
        cin>>a>>b;
        for(int i=a;i<=b;i++)
        {
            if(i%2==1)
                sum+=i;
        }
        cout<<"Case "<<i+1<<": "<<sum<<endl;
    }
    return 0;
}