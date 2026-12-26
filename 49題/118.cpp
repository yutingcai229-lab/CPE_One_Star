#include<iostream>
using namespace std;
int main()
{
    int x,y,u,r;
    char o;
    string str,nesw="NESWNES";
    cin>>r>>u;
    int s[51][51]={0};
    while(cin>>x>>y>>o>>str)
    {
        bool b=true;
        for(int i=0;i<str.length();i++)
        {
            char c=str[i];
            if(c=='R')
                o=nesw[nesw.find(o)+1];
            if(c=='L')
                o=nesw[nesw.find(o)+3];
            int x2=x,y2=y;
            if(c=='F')
            {
                if(o=='N')
                    y2++;
                if(o=='E')
                    x2++;
                if(o=='S')
                    y2--;
                if(o=='W')
                    x2--;
            }
            if(x2<0 || x2>r || y2<0 || y2>u)
            {
                
                if (s[x][y]<0)
                    continue;
                else
                {
                    s[x][y]=-1;
                    cout<<x<<" "<<y<<" "<<o<<" "<<"LOST"<<endl;
                    b=false;
                    break;
                }
            }
            x=x2;
            y=y2;
        }
        if(b)
            cout<<x<<" "<<y<<" "<<o<<endl;
    }
    return 0;
}