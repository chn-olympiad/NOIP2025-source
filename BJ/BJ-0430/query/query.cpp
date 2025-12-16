#include<bits/stdc++.h>
using namespace std;
const int MAXN=3005;
int mx[MAXN][MAXN],n,t,ans,x,a[MAXN],s[MAXN],L,R,q[MAXN],st,ed;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		st=1,ed=0;
		for(int j=1;j<=n;j++)
		{
			if(st<=ed&&q[st]<=j-i) st++;
			if(j+i-1<=n)
			{
				while(st<=ed&&s[q[ed]+i-1]-s[q[ed]-1]<=s[j+i-1]-s[j-1]) ed--;
				q[++ed]=j;				
			}
			mx[i][j]=s[q[st]+i-1]-s[q[st]-1];
		}
	}
	cin>>t;
	while(t--)
	{
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			int MX=-1000000000;
			for(int j=L;j<=R;j++) MX=max(MX,mx[j][i]);
			long long tmp=1ll*MX*i;
			unsigned long long pp=tmp;
			ans^=pp;
			// cout<<MX<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}