#include <bits/stdc++.h>
using namespace std;
const long long mod=18446744073709551616;
long long n,q,a[100010],b[100010],ans[100010];
int main()
{
	ifstream cin("query.in");
	ofstream cout("query.out");
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;i++)
	{
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		memset(ans+1,0,sizeof(ans));
		long long ans1;
		for(int i=1;i<=n;i++)
		{
			ans[i]=ans[i-1];
			if(i+l-1<=n)
			{
				ans[i]=max(ans[i],b[i+l-1]-b[i-1]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			ans[i]*=i;
			ans[i]%=mod;
		}
		ans1=(ans[1]|ans[2])&((not ans[1])&(not ans[2]));
		for(int i=3;i<=n;i++)
		{
			ans1=(ans1|ans[i])&((not ans1)&(not ans[i]));
		} 
	}
	return 0;
}
