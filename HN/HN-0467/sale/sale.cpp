#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c, t, n, m, a[5005];
int xj[5005], dp[5005];
struct node
{
	int x, id;
}q[5005], qq[5005];
bool cmp(node x, node y)
{
	if(xj[x.id]==xj[y.id]&&a[x.id]==a[y.id])
	{
		return x.id<y.id;
	}
	else if(xj[x.id]==xj[y.id])
	{
		return a[x.id]>a[y.id];
	}
	return xj[x.id]>xj[y.id];
}
int ans=0;
void dfs(int cur)
{
	if(cur==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			qq[i].id=q[i].id,qq[i].x=q[i].x;
		}
		int tmp=m;
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=tmp;j>=qq[i].x;j--)
			{
				dp[j]=max(dp[j],dp[j-qq[i].x]+a[i]);
			}
		}
		int maxi=0;
		for(int i=0;i<=tmp;i++)
		{
			maxi=max(maxi,dp[i]);
		}
		for(int i=1;i<=n;i++)
		{
			xj[i]=a[i]*2/qq[i].x;
		}
		sort(qq+1,qq+1+n,cmp);
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			if(tmp>=qq[i].x)
			{
				tmp-=qq[i].x;
				cnt+=a[qq[i].id];
			}
		}
		if(cnt==maxi)
		{
			ans++;
		}
		return ;
	}
	q[cur].id=cur;
	q[cur].x=1;
	dfs(cur+1);
	q[cur].x=2;
	dfs(cur+1);
	return ;
}
void work1()
{
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			q[i].x=1;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
}
void work3()
{
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		int mul=1;
		for(int i=1;i<=n;i++)
		{
			mul=(mul*2)%mod;
		}
		cout<<mul<<"\n";
	}
}
void work4()
{
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		int mul=1;
		for(int i=1;i<=n;i++)
		{
			mul=(mul*2)%mod;
		}
		if(a[1]%2==0&&a[n]%2==0)
		{
			cout<<mul-1<<"\n";
		}
		else
		{
			cout<<mul<<"\n";
		}
	}
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		work3();
	}
	else if(c==17)
	{
		work4();
	}
	else
	{
		work1();
	}
	return 0;
}
