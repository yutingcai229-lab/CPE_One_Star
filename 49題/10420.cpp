#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string country[n];
    for(int i=0;i<n;i++)
    {
        string str;
        cin>>country[i];
        getline(cin,str);
    }
    sort(country,country+n);
    int j=0;
    while(j<n)
    {
        int sum=0;
        string str=country[j];
        while(j<n && str==country[j])
        {
            sum++;
            j++;
        }
        cout<<str<<" "<<sum<<endl;
    }
    return 0;
}