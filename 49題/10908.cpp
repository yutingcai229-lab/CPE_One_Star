#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int m,n,q,r,c;
        cin>>m>>n>>q;
        char arr[m][n];
        for(int j=0;j<m;j++)
            for(int k=0;k<n;k++)
                cin>>arr[j][k];
        cout<<m<<" "<<n<<" "<<q<<endl;
        for(int j=0;j<q;j++)
        {
            cin>>r>>c;
            int l=1;
            char ch=arr[r][c];
            bool b=true;
            while(b && r-l>=0 && r+l<m && c-l>=0 && c+l<n)
            {
                for(int k=r-l;k<=r+l;k++)
                {
                    for(int o=c-l;o<=c+l;o++)
                    {
                        if(arr[k][o]!=ch)
                        {
                            b=false;
                            break;
                        }
                    }
                    if(!b)
                        break;
                }
                if(b)
                    l++;
            }
            cout<<2*l-1<<endl;
        }
    }
    return 0;
}