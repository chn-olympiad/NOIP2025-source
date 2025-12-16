#include<bits/stdc++.h>
using namespace std;
int m[100003];
int n[100003];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int c,t,ans=1;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n[i]>>m[i];
	}
	if(c==18)
	{
		for(int i=0;i<t;i++)
		{
			for(int j=0;j<n[i];j++)
			{
				ans*=2;
			}
			cout<<ans<<endl;
			ans=1;
		}
		
	}
	return 0;
}
