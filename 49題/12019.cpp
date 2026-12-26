
#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    int day[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    string week[7]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    for(int i=0;i<t;i++)
    {
        int m,d,sum=0;
        cin>>m>>d;
        for(int j=0;j<m-1;j++)
            sum+=day[j];
        sum+=d-1;
        cout<<week[(sum+6)%7]<<endl;
    }
    return 0;
}
