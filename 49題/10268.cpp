#include<iostream>
#include<sstream>
#include<vector>
using namespace std;
int main()
{
    long long x;
    string str;
    while(cin>>x>>ws)
    {
        getline(cin,str);
        stringstream ss(str);
        vector<long long> v;
        long long a;
        while(ss>>a)
        {
            v.push_back(a);
        }
        int n=v.size()-1;
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            ans=ans*x+v[i]*(n-i);
        }
        cout<<ans<<endl;
    }
    return 0;
}