#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int s;
    cin>>s;
    for(int j=0;j<s;j++)
    {
        int n,i;
        double p,sum=0.0;
        cin>>n>>p>>i;
        for(int k=0;k<40;k++)
        {
            sum+=p*pow(1-p,k*n+i-1);
        }
        printf("%.4f\n",sum);
    }
    return 0;
}