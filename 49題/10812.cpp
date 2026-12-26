#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int s,d,a,b;
        cin>>s>>d;
        if((s-d)%2!=0)
            a=-1;
        else
            a=(s-d)/2;
        b=a+d;
        if(a<0)
            cout<<"impossible"<<endl;
        else
            cout<<b<<" "<<a<<endl;
    }
    return 0;
}