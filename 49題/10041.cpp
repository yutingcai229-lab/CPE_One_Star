#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n,r;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>r;
        int s[r],sum=0;
        for(int j=0;j<r;j++)
            cin>>s[j];
        sort(s,s+r);
        for(int j=0;j<r;j++)
            sum+=abs(s[r/2]-s[j]);
        cout<<sum<<endl;
    }
    return 0;
}