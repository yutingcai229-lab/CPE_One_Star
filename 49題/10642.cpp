
#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        long long x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        long long a=(x1+y1)*(x1+y1+1)/2+x1;
        long long b=(x2+y2)*(x2+y2+1)/2+x2;
        cout<<"Case "<<i<<": "<<b-a<<endl;
    }
}
