#include<iostream>
using namespace std;
int main()
{
    int n;
    while(cin>>n)
    {
        int maxV=0;
        for(int i=0;i<2;i++)
        {
            int b=n+i,sum=n;
            while(b>=3)
            {
                sum+=b/3;
                b=b/3+b%3;
            }
            maxV=max(maxV,sum);
        }
        cout<<maxV<<endl;
    }
    return 0;
}