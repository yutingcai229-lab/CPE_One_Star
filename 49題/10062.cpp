#include<iostream>
#include<algorithm>
using namespace std;
struct f{
    int c;
    int t;
};
int cmp(f a,f b)
{
    if(a.t==b.t)
        return a.c>b.c;
    else
        return a.t<b.t;
}
int main()
{
    string str;
    while(getline(cin,str))
    {
        f n[128]={0};
        for(int i=0;i<str.length();i++)
        {
            int m=str[i];
            n[m].c=m;
            n[m].t++;
        }
        sort(n,n+128,cmp);
        for(int i=0;i<128;i++)
        {
            if(n[i].t==0)
                continue;
            else
                cout<<n[i].c<<" "<<n[i].t<<endl;
        }
    }
    return 0;
}