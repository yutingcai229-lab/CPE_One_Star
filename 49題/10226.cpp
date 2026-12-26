
#include<iostream>
#include<iomanip>
#include<map>
using namespace std;
int main()
{
    int t;
    cin>>t;
    cin.ignore();
    for(int i=0;i<t;i++)
    {
        map<string,int> mp;
        string str;
        int sum=0;
        bool b=false;
        while(getline(cin,str))
        {
            if(str=="")
            {
                if(b)
                    break;
                else
                    continue;
            }
            b=true;
            mp[str]++;
            sum++;
        }
        if(i>0)
            cout<<endl;
        for(auto it=mp.begin();it!=mp.end();it++)
        {
            cout<<it->first<<" ";
            printf("%.4f\n",(double)it->second/sum*100);
        }
    }
    return 0;
}
