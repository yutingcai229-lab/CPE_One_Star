
#include<iostream>
using namespace std;
int main()
{
    int t;
    char note[14]={'c','d','e','f','g','a','b','C','D','E','F','G','A','B'};
    int a[14][10]=
        {{0,1,1,1,0,0,1,1,1,1},{0,1,1,1,0,0,1,1,1,0},
        {0,1,1,1,0,0,1,1,0,0},{0,1,1,1,0,0,1,0,0,0},
        {0,1,1,1,0,0,0,0,0,0},{0,1,1,0,0,0,0,0,0,0},
        {0,1,0,0,0,0,0,0,0,0},{0,0,1,0,0,0,0,0,0,0},
        {1,1,1,1,0,0,1,1,1,0},{1,1,1,1,0,0,1,1,0,0},
        {1,1,1,1,0,0,1,0,0,0},{1,1,1,1,0,0,0,0,0,0},
        {1,1,1,0,0,0,0,0,0,0},{1,1,0,0,0,0,0,0,0,0}};
    cin>>t;
    while(t--)
    {
        string str;
        cin>>str;

        int ans[10]={0},pre[10]={0};
        for(int i=0;i<str.length();i++)
        {
            int pos=0;
            for(int j=0;j<14;j++)
            {
                if(str[i]==note[j])
                {
                    pos=j;
                    break;
                }
            }
            for(int j=0;j<10;j++)
            {
                if(a[pos][j]==1 && pre[j]==0)
                    ans[j]++;
                pre[j]=a[pos][j];
            }
        }
        for(int i=0;i<10;i++)
        {
            if(i>0)
                cout<<" ";
            cout<<ans[i];
        }
        cout<<endl;
    }
    return 0;
}
