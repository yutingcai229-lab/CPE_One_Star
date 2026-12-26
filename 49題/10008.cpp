#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
struct s{
    char l;
    int sum;
};
bool cmp(s a,s b)
{
    if(a.sum==b.sum)
        return a.l<b.l;
    else
        return a.sum>b.sum;
}
int main()
{
    int n;
    s m[26];
    for(int i=0;i<26;i++)
    {
        m[i].l='A'+i;
        m[i].sum=0;
    }
    cin>>n;
    cin.ignore();
    for(int i=0;i<n;i++)
    {
        string str;
        getline(cin,str);
        for(int j=0;j<str.length();j++)
        {
            char c=str[j];
            if(islower(c))
                m[c-'a'].sum++;
            if(isupper(c))
                m[c-'A'].sum++;
        }
    }
        sort(m,m+26,cmp);
        for(int j=0;j<26;j++)
            if(m[j].sum>0)
                cout<<m[j].l<<" "<<m[j].sum<<endl;
    return 0;
}