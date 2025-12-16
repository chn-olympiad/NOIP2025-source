#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mk make_pair
#define ppcnt __builtin_popcount
int n,m,fa[8010],ans,num[8010];//num´æmex(S_i) 
int dep[8010],son[8010],sz[8010];
bool leaf[8010],isleaf[8010];
vector<int> g[8010];
void dfs1(int x)
{
	sz[x]=1;
	for(int y:g[x])
	{
		dep[y]=dep[x]+1;
		if(!isleaf[y])leaf[x]=0;
		dfs1(y);
		sz[x]+=sz[y];
	}
}
bool flag[8010];
void dfs2(int x,int fa)
{
	if(isleaf[x])
	{
		if(flag[fa])ans++;
		num[x]=flag[fa];
		flag[fa]=0;
//		cout<<"!"<<x<<" "<<num[x]<<"\n";
		return;
	}
	if(leaf[x])
	{
		num[x]=son[x]+1;
		ans+=num[x];
//		cout<<"!!"<<x<<" "<<num[x]<<"\n";
	}
	int a=0;
	for(int y:g[x])
	{
		dfs2(y,x);
		a=max(a,num[y]);
	}
	if(leaf[x])return;
	num[x]=a+1;
	ans+=a+1;
}
void solve()
{
	ans=0;
	cin>>m;
	for(int i=1;i<=n;++i)
	{
		g[i].clear();
		dep[i]=son[i]=sz[i]=num[i]=0;
		leaf[i]=isleaf[i]=flag[i]=1;
	}
	for(int i=2;i<=n;++i)
	{
		cin>>fa[i];
		g[fa[i]].pb(i);
		isleaf[fa[i]]=0;
		son[fa[i]]++;
	}
	dfs1(1);
	dfs2(1,0);
	cout<<ans<<"\n";
//	for(int i=1;i<=n;++i)cout<<num[i]<<" ";
//	for(int i=1;i<=n;++i)cout<<dep[i]<<" "<<sz[i]<<" "<<son[i]<<" "<<leaf[i]<<" "<<isleaf[i]<<"\n";
//	cout<<"\n";
}
int qpl[1000000][50],top=0;
int arr[50],vis[10][10];
void getqpl(int x)
{
	if(x==n+1)
	{
		top++;
		for(int i=1;i<x;++i)qpl[top][i]=arr[i];
		return;
	}
	for(int i=0;i<n;++i)
	{
		arr[x]=i;
		getqpl(x+1);
	}
}
int topp;
void getmex(int x)
{
	arr[++topp]=x;
	for(int i=1;i<=topp;++i)vis[arr[i]][num[x]]++;
	for(int y:g[x])getmex(y);
	topp--;
}
int anss;
void solve1()
{
	getqpl(1);
	anss=0;
	cin>>m;
	for(int i=1;i<=n;++i)g[i].clear();
	for(int i=2;i<=n;++i)
	{
		cin>>fa[i];
		g[fa[i]].pb(i);
	}
	for(int s=1;s<=top;++s)
	{
		for(int i=1;i<=n;++i)num[i]=qpl[s][i];
		for(int i=1;i<=n;++i)for(int j=0;j<n;++j)vis[i][j]=0;
		ans=topp=0;
		getmex(1);
		for(int i=1;i<=n;++i)
		{
			for(int j=0;;++j)
			{
				if(vis[i][j]==0)
				{
					ans+=j;
					break;
				}
			}
		}
		anss=max(anss,ans);
	}
	cout<<anss<<"\n";
}//O(n^n*n^2),8pts
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n;
		if(n<=7)solve1();
		else solve();
	}
	return 0;
}
