#include<iostream>
#include<string>
using namespace std;
int main()
{
	int n;
	string str;
	while(cin>>n)
	{
		if(n==0)
			break;
		int U=1,N=2,W=3;
		for(int i=0;i<n;i++)
		{
			cin>>str;
			int temp=U;
			if(str=="north")
			{
				U=7-N;
				N=temp;
			}
			else if(str=="south")
			{
				U=N;
				N=7-temp;
			}
			else if(str=="east")
			{
				U=W;
				W=7-temp;
			}
			else if(str=="west")
			{
				U=7-W;
				W=temp;
			}
		}
		cout<<U<<endl;
	}
	return 0;
}