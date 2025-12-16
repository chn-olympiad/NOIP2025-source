#include <bits/stdc++.h>
using namespace std;
int a[50005],s[50005],k[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	unsigned long long mod=18446744073709551616;
	
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
//		cout<<s[i]<<" ";
	}
//	cout<<" s\n";
	cin>>q;
	while(q--)
	{
		int ll,rl,maxx[50005]={};
		for(int j=1;j<=n;j++)maxx[j]=-2100000000;
		unsigned long long ans=mod;
		cin>>ll>>rl;
		for(int i=ll;i<=rl;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				k[j]=s[j+i-1]-s[j-1];
//				cout<<k[j]<<" ";
			}
//			cout<<"\n";
			for(int j=1;j<=n;j++)
			{
				for(int j1=1;j1<=n-i+1;j1++)
				{
					if(j-j1<=i-1&&j-j1>=0&&k[j1]>maxx[j]) maxx[j]=k[j1];
				}
			}
		}
		for(int j=1;j<=n;j++)
		{
//			cout<<maxx[j]<<" ";
			ans=ans^(maxx[j]*j);
		}
		cout<<ans<<"\n";
	} 
	return 0;
}
