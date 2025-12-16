#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back

namespace kanade
{
	int read()
	{
		char ch=getchar();
		int ans=0,bs=1;
		while(ch<'0'||ch>'9')
		{
			if(ch=='-')bs=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')
		{
			ans=ans*10+ch-'0';
			ch=getchar();
		}
		return ans*bs;
	}
	
	struct edge
	{
		int to,ne;
	}e[2000010];
	int H[1000010];
	int cnt=1;
	
	void add(int a,int b)
	{
		e[++cnt].to=b;
		e[cnt].ne=H[a];
		H[a]=cnt;
	}

	ll dp[30][1000010],f[1000010];
	int N,n;
	ll ans=0;

	void dfs(int u,int fa)
	{
		for(int i=0;i<n;i++)
		{
			dp[u][(1<<i)]=0;
		}
		for(int i=H[u];i;i=e[i].ne)
		{
			int v=e[i].to;
			if(v==fa)continue;
			dfs(v,u);
			for(int s=0;s<=N;s++)
			{
				f[s]=-1e18;
			}
			for(int s=1;s<=N;s++)
			{
				for(int t=1;t<=N;t++)
				{
					f[s|t]=max(f[s|t],dp[u][t]+dp[v][s]);
				}
			}
			for(int s=0;s<=N;s++)
			{
				dp[u][s]=f[s];
			}
		}
		for(int s=0;s<=N;s++)
		{
			for(int i=0;i<=n;i++)
			{
				if((s>>i)&1)continue;
				dp[u][s]+=i;
			//	if(u==1&&dp[u][s]>=0)cout<<u<<' '<<s<<' '<<dp[u][s]<<endl;
				if(u==1)ans=max(ans,dp[u][s]);
				break;
			}
		}
	} 
	
	void clear(int n)
	{
		cnt=1;
		for(int i=1;i<=n;i++)
		{
			H[i]=0;
			for(int s=0;s<=N;s++)
			{
				dp[i][s]=-1e18;
			}
		}
	}

	int main()
	{
		int t=read();
		while(t--)
		{
			n=read();
			int m=read();
			N=(1<<n)-1;
			clear(n);
			for(int i=2;i<=n;i++)
			{
				int a=read(),b=i;
				add(a,b),add(b,a);
			} 
			
			ans=-1e18;
			dfs(1,0);
			cout<<ans<<'\n';
		}
		return 0;
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	kanade::main();
	return 0;
}

/*
¹Ø×¢sasakure.ukÐ»Ð»ß÷
*/

