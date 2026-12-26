#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
int main()
{
    int n;
    while(cin>>n)
    {
        string str;
        if(n==0)
            break;
        int sum=0;
        while(n>0)
        {
            sum+=n%2;
            str+=to_string(n%2);
            n/=2;
        }
        reverse(str.begin(),str.end());
        cout<<"The parity of "<<str<<" is "<<sum<<" (mod 2)."<<endl;
    }
    return 0;
}