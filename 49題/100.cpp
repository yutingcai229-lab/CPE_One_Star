#include<iostream>
#include<string>
using namespace std;
int main()
{
    int a,b;
    while(cin>>a>>b)
    {
        int maxV=0;
        for(int i=min(a,b);i<=max(a,b);i++)
        {
            int sum=1,n=i;
            while(n!=1)
            {
                if(n%2==1)
                    n=n*3+1;
                else
                    n/=2;
                sum++;
            }
            if(sum>maxV)
                maxV=sum;
        }
        cout<<a<<" "<<b<<" "<<maxV<<" "<<endl;
    }
    return 0;
}