#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int a,b;
    while(cin>>a>>b)
    {
        int c=0,sum=0;
        if(a==0 && b==0)
            break;
        while(a>0 || b>0 || c>0)
        {
            c+=a%10+b%10;
            if(c>=10)
                sum++;
            a/=10;
            b/=10;
            c/=10;
        }
        if(sum==0)
            cout<<"No carry operation."<<endl;
        else if(sum==1)
            cout<<sum<<" carry operation."<<endl;
        else
            cout<<sum<<" carry operations."<<endl;
    }
    return 0;
}