#include<iostream>
using namespace std;
int main()
{
    long long int s,d;
    while(cin>>s>>d)
    {
        long long int sum=0;
        while(sum<d)
        {
            sum+=s;
            if(sum>=d)
            {
                cout<<s<<endl;
                break;
            }
            s++;
        }

    }

    return 0;
}