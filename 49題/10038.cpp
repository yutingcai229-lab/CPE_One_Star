#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    while(cin>>n)
    {
        int s[n],j[n-1];
        bool b=true;
        for(int i=0;i<n;i++)
            cin>>s[i];
        for(int i=0;i<n-1;i++)
            j[i]=abs(s[i]-s[i+1]);
        sort(j,j+n-1);
        for(int i=0;i<n-1;i++)
        {
            if(j[i]!=i+1)
            {
                b=false;
                cout<<"Not jolly"<<endl;
                break;
            }
        }
        if(b)
            cout<<"Jolly"<<endl;
    }
    return 0;
}