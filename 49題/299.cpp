#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int l;
        cin>>l;
        int t[l],sum=0;
        for(int j=0;j<l;j++)
            cin>>t[j];
        for(int j=1;j<=l;j++)
        {
            for(int k=l-1;k>=j;k--)
            {
                if(t[k]==j)
                {
                    sum++;
                    swap(t[k],t[k-1]);
                }
            }
        }
        cout<<"Optimal train swapping takes "<<sum<<" swaps."<<endl;
    }
    return 0;
}