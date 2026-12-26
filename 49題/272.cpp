#include<iostream>
using namespace std;
int main()
{
    string str;
    int n=1;
    while(getline(cin,str))
    {
        for(int i=0;i<str.length();i++)
        {
            char c=str[i];
            if(c=='"')
            {
                if(n==1)
                    cout<<"``";
                else
                    cout<<"''";
                n*=-1;
            }
            else
                cout<<c;
        }
        cout<<endl;
    }
    return 0;
}