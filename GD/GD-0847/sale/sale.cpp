#include<bits/stdc++.h>

using namespace std;

int n,m;
struct cand
{
	long long a;
	long long w;
	int id;
	long long p;
};

cand c[10005];
cand tc[10005];
long long dp[10005];
long long tot;
const long long MOD=998244353;

bool cmp(cand x,cand y)
{
	if(x.p!=y.p)
	{
		return x.p>y.p;
	}
	else if(x.a!=y.a)
	{
		return x.a>y.a;
	}
	else
	{
		return x.id<y.id;
	}
}

void init()
{
	for(int i=0;i<=n;i++)
	{
		c[i]={0,0,0,0};
		dp[i]=0;
		tot=0;
	}
}

void dfs(int t)
{
	if(t>n)
	{
		for(int i=0;i<=m;i++)
		{
			dp[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=1;j--)
			{
				if(j-c[i].w>=0)
					dp[j]=max(dp[j-c[i].w]+c[i].a,dp[j]);
			}
		}
		long long maxx=0;
		for(int i=1;i<=m;i++)
		{
			maxx=max(maxx,dp[i]);
		}
		for(int i=1;i<=n;i++)
		{
			c[i].p=c[i].a;
			if(c[i].w==1)
			{
				c[i].p*=2;
			}
			tc[i]=c[i];
		}
		sort(tc+1,tc+1+n,cmp);
		long long ans=0;
		long long tmp=m;
		for(int i=1;i<=n;i++)
		{
			if(tmp>=tc[i].w)
			{
				tmp-=tc[i].w;
				ans+=tc[i].a;
				
			}
		}
		//cout<<ans<<" "<<maxx<<'\n';
		if(ans==maxx)
		{
//			for(int i=1;i<=n;i++)
//			{
//				cout<<c[i].w<<" ";
//			}
//			cout<<'\n';
			tot++;
			if(tot>=MOD)
			{
				tot%=MOD;
			}
		}
		return;
	}
	c[t].w=1;
	dfs(t+1);
	c[t].w=2;
	dfs(t+1);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int ct,t;
	cin>>ct>>t;
	for(int ii=1;ii<=t;ii++)
	{
		cin>>n>>m;
		init();
		int flg=1;
		for(int i=1;i<=n;i++)
		{
			cin>>c[i].a;
			c[i].id=i;
			if(i!=1&&c[i].a!=c[i-1].a)
			{
				flg=0;
			}
		}
		if(flg)
		{
			long long ansx=1;
			for(int i=1;i<=n;i++)
			{
				ansx*=2;
				ansx%=MOD;
			}
			cout<<ansx;
			return 0;
		}
		dfs(1);
		cout<<tot<<'\n';
	}
	
}
