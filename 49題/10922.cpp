#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string str;
    while(cin>>str)
    {
        if(str=="0")
            break;
        int sum=0,d=1;
        for(int i=0;i<str.length();i++)
            sum+=str[i]-'0';
        if(sum%9!=0)
        {
            cout<<str<<" is not a multiple of 9."<<endl;
            continue;
        }
        while(sum>9)
        {
            int n=0;
            while(sum>0)
            {
                n+=sum%10;
                sum/=10;
            }
            sum=n;
            d++;
        }
        cout<<str<<" is a multiple of 9 and has 9-degree "<<d<<"."<<endl;
    }
    return 0;
}