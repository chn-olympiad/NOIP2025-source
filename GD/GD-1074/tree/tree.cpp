//NOIP 2025 rp++
#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=8e3+10;
ll n,m,p[N],d[N];
int mex[N],vl[N],dp[N],ans;
vector<int>vc[N];

inline int Ask(int u,int x)
{
	if(!u)return 0;
	return Ask(p[u],x)+(mex[u]+1==x);
}
inline void Add(int u,int x)
{
	if(!u)return;
	mex[u]=(mex[u]+1==x?x:mex[u]);
	Add(p[u],x);
}
void DFS(int u)
{
	d[u]=d[p[u]]+1;
	for(auto v:vc[u])DFS(v);
	int res=0;
	for(int i=0;i<=n+1;++i)
	{
		int val=Ask(u,i);
		if(dp[u]<val)dp[u]=val,res=i;
	}
//	mex[u]=res;
	Add(u,res);
//	cout<<u<<" 取 "<<res<<" 最优，此时 mex[1]="<<mex[1]<<".\n"; 
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int t;
	cin>>t;
	while(t--)
	{
		memset(p,0,sizeof(p));
		memset(d,0,sizeof(d));
		memset(dp,0,sizeof(dp));
		cin>>n>>m; 
		for(int i=1;i<=n;++i)mex[i]=-1,vc[i].clear();
		for(int i=2;i<=n;++i)cin>>p[i],vc[p[i]].push_back(i);
		ans=0,d[0]=-1,DFS(1);
		for(int i=1;i<=n;++i)ans+=mex[i]+1;
		cout<<ans<<'\n';	
	}
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
