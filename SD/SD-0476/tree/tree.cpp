#include<bits/stdc++.h>
#define ll long long
//#define Dear_Sparkle cerr<<"happyhappyhappy"<<endl
#define Sparkle_Enters int main()
#define Sparkle_Exits return 0
//#define Do_you_want_to_know(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int maxn=8005;
const int mod=1000000007;
ll n,m,fa[maxn],siz[maxn],dep[maxn],dp[maxn][2];//dep[1]=1 一号节点的深度为1,dp[i][0]表示第i个节点不得分，给当其父节点叠层时以i为根的子树的分数，dp[i][1]表示第i个节点得分时以i为根的子树的分数
ll son[maxn];//重儿子（siz最大的儿子）
vector<ll> q[maxn];
bool check[maxn];
inline void dfs(ll now,ll from)
{
	dep[now]=dep[from]+1;
	siz[now]=1;
	for(auto v:q[now])
	{
		if(v==from)
			continue;
		dfs(v,now);
		siz[now]+=siz[v];
		if(son[now]==0 || siz[v]>siz[son[now]])
		{
			son[now]=v;
		}
	}
}
inline void solve()
{
	cin>>n>>m;
	for(int i=0;i<=n;i++)
	{
		fa[i]=0;
		siz[i]=0;
		son[i]=0;
		check[i]=0;
		q[i].clear();
	}
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		q[i].push_back(fa[i]);
		q[fa[i]].push_back(i);
	}
	fa[1]=0;
	dep[0]=0;
	dfs(1,0);
	ll ans=0;
	for(int i=1;i<=n;i++)
	{
		ans+=siz[son[i]]+1;
	}
	cout<<ans<<endl;
}

Sparkle_Enters
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _=1;
	cin>>_;
	while(_--)
	{
		solve();
	}
	Sparkle_Exits;
}
/*
树形dp状态不知道对不对
*/
