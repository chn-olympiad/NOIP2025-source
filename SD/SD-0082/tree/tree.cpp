#include<bits/stdc++.h>
using namespace std;
#define int long long
bool startmb;
constexpr int N=8e3+5;
int _,n,m,fa[N];

vector<int> son[N];

int mex(int s){return __builtin_ctz(~s);}

namespace solve1
{
	bool check(){return n<=13;}
	vector<int> can[15];
	int sze[N],hson[N];
	int dp[15][(1<<13)+5],f[(1<<13)+5];
	void dfs1(int now)
	{
		sze[now]=1;
		for(auto x:son[now])
		{
			dfs1(x),sze[now]+=sze[x];
			if(sze[x]>sze[hson[now]]) hson[now]=x;
		}
	}
	void dfs(int now)
	{
		if(hson[now]) dfs(hson[now]);
		int num=sze[hson[now]];
		for(auto s:can[sze[hson[now]]])
		{
			for(int i=0;i<n;i++)
			{
				dp[now][s|(1<<i)]=max(dp[now][s|(1<<i)],dp[hson[now]][s]);
			}
		}
		num++;
//		if(now==2) cout<<dp[now][3]<<endl;
		for(auto x:son[now])
		{
//			if(now==2) cout<<x<<endl;
			if(x!=hson[now])
			{
				dfs(x);
//				if(now==2) cout<<x<<' '<<sze[x]<<endl;
				for(auto s:can[num])
				{
					for(auto t:can[sze[x]])
					{
						f[s|t]=max(f[s|t],dp[now][s]+dp[x][t]);
//						if(now==2&&(s|t)==7&&dp[now][s]+dp[x][t]==6) cout<<s<<' '<<t<<' '<<dp[now][s]<<' '<<dp[x][t]<<' '<<(s|t)<<endl;
					}
				}
				num+=sze[x];
				for(auto s:can[num]) dp[now][s]=f[s],f[s]=0;
			}
		}
		for(auto s:can[sze[now]]) dp[now][s]+=mex(s);
	}
	void solve()
	{
		can[0].push_back(0);
		for(int s=1;s<1<<n;s++) for(int i=__builtin_popcount(s);i<=n;i++) can[i].push_back(s);
//		for(auto x:son[2]) cout<<x<<' ';cout<<endl;
		dfs1(1),dfs(1);
//		cout<<dp[2][15]<<endl;
		int ans=0;
		for(auto s:can[n])
		{
//			if(dp[1][s]==16) cout<<s<<endl;
			ans=max(ans,dp[1][s]);
		}
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++) for(int s=0;s<1<<n;s++) dp[i][s]=0;
		for(int i=1;i<=n;i++) hson[i]=sze[i]=0;
		for(int i=0;i<=n;i++) can[i].clear();
	}
}

bool endmb;
main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cerr<<((&endmb-&startmb)/1024.0/1024)<<endl;
	cin.tie(0)->sync_with_stdio(false);
	cin>>_;
	while(_--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>fa[i],son[fa[i]].push_back(i);
//		if(m==2) cout<<n+1<<'\n';
//		else 
		if(solve1::check()) solve1::solve();
		for(int i=1;i<=n;i++) son[i].clear();
	}
	return 0;
 }
/*
注意内存 
取模要取模
多测要清空
多测要换行
最后一场，OI再见 
*/
