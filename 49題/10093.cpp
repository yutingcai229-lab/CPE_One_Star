#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int main()
{
    string str,n="0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    while(cin>>str)
    {
        int maxV=1,sum=0;
        for(int i=0;i<str.length();i++)
        {
            int t=n.find(str[i]);
            if(t<0)
                continue;
            sum+=t;
            maxV=max(maxV,t);
        }
        bool b=false;
        for(int i=maxV+1;i<=62;i++)
        {
            if(sum%(i-1)==0)
            {
                cout<<i<<endl;
                b=true;
                break;
            }
        }
        if(!b)
            cout<<"such number is impossible!"<<endl;
    }
    return 0;
}