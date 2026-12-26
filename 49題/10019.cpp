#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int m1,b1=0,b2=0,x1[10],k=0,j=0;
        string x2;
        cin>>m1;
        int m2=m1;
        while(m1>0)
        {
            x1[k]=m1%2;
            b1+=m1%2;
            m1/=2;
            k++;
        }
        while(m2>0)
        {
            int t=m2%10;
            while(t>0)
            {
                if(t%2==1)
                    b2++;
                t/=2;
            }
            m2/=10;
        }
        cout<<b1<<" "<<b2<<endl;
    }
    return 0;
}