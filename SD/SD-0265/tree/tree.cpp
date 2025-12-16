#include<bits/stdc++.h>
#define int long long
using namespace std;
int ans=0;
const int N=8e3+10,M=810;
int mex[N];
int n,m;
int dep[N];
vector<int> a[N];
int query(int u,bitset<M> &mp)
{
	int res=0;
	for(auto v:a[u])
	{
		bitset<M> temp;
		res+=query(v,temp);
		mp|=temp;
	}
	mp[mex[u]]=1;
	for(int i=0;;i++)
	{
		if(!mp[i])
		{
			res+=i;
			break;
		}
	}
	return res;
}
//树上背包+二分答案? dfs序+dp?
void dfs(int u)
{
	if(u==n+1)
	{
		bitset<M> ori;
		ans=max(ans,query(1,ori));
		return;
	}
	for(int i=0;i<=m+4;i++)
	{
		mex[u]=i;
		dfs(u+1);
		mex[u]=0;
	}
}//当前节点赋值不超过m-dep 
void init(int u)
{
	for(auto v:a[u])
	{
		dep[v]=dep[u]+1;
		init(v);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%lld",&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++)
		{
			a[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			int tt;
			scanf("%lld",&tt);
			a[tt].push_back(i);
		}
		init(1);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

