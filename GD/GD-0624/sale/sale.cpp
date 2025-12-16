#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,s[500005],a[500005],dis[500005],cur,ans;
bool cmp(long long x,long long y)
{
	return x>y;
}
void dfs(long long k)
{
	if(k==n+1)
	{
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			if(dis[i]==1)
			{
				s[i]=a[i];
			}
			else
			{
				s[i]=a[i]/2;
			}
		}
		sort(s+1,s+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(s[i]!=s[i+1])
			{
				m-=dis[i];
				cur=s[i];
			}
			else
			{
				if(s[i]>s[i+1])
				{
				}
			}
		}
		cout<<1<<endl;
		return ;
	}
	dis[k]=1;
	dfs(k+1);
	dis[k]=2;
	dfs(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
	}
}
