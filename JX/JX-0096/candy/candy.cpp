#include<bits/stdc++.h>
using namespace std;
int n;bool f;
long long m,ans;
struct sp{
	int x,y,z;
}a[100010];
void dfs(long long cnt,long long sum)
{
	if(sum==m)
	{
		ans=max(ans,sum);
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].z+sum<=m)
		{
			dfs(cnt+1,sum+a[i].z)
			if(a[i].z==x) a[i].z=y;
			else a[i].z=x;
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) f=1;
		a[i].z=a[i].x;
	}
	if(!f)
	{
		int x=INT_MAX;
		for(int i=1;i<=n;i++)
		{
			x=min(x,a[i].z);
		}
		cout<<m/x;
		return 0;
	}
	dfs(0,0);
	cout<<ans;
	return 0;
}
