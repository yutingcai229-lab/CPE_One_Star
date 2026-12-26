#include<iostream>
using namespace std;
int main()
{
    int n;
    while(cin>>n)
    {
        bool b=true;
        for(int i=2;i<n;i++)
        {
            if(n%i==0)
            {
                b=false;
                cout<<n<<" is not prime."<<endl;
                break;
            }
        }
        if(b)
        {
            int m=n,sum=0;
            while(m>0)
            {
                sum*=10;
                sum+=m%10;
                m/=10;
            }
            for(int i=2;i<sum;i++)
            {
                if(sum%i==0)
                {
                    b=false;
                    cout<<n<<" is prime."<<endl;
                    break;
                }
            }
            if(sum==n)
            {
                b=false;
                cout<<n<<" is prime."<<endl;
            }
        }
        if(b)
                cout<<n<<" is emirp."<<endl;
    }
    return 0;
}