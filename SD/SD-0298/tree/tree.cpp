#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10,mod=998244353;
typedef pair<int,int> PII;
int n,m,k;
int p[N];
int sz[N];
int s[N];
vector<int> v[N];
int mx;
int d[N];
int g[N];
int ans[N][2];//0²»×ö¹±Ï×£¬1×ö¹±Ï× 
int num[N];
void dfs(int x,int dep)
{
	d[x]=dep;
	sz[x]=1;
	for(int i:v[x])
	{
		dfs(i,dep+1);
		sz[x]+=sz[i];
	} 
}
void dfs2(int x,int sum)
{
	s[x]=sum+sz[x];
	if(v[x].size()==0)
	{
		g[x]=1;
		int y=x;
		while(y!=1)
		{
			y=p[y];
			g[y]=max(g[y],s[x]-s[p[y]]);
		}
		return;
	}
	for(int i:v[x])
		dfs2(i,s[x]);
} /*
int dfs3(int x,bool f)
{
	if(!v[x].size()) return 0;
	if(f)
	{
		int res=0;
		int mxx=0,ma;
		for(int i:v[x]) 
		{
			if(g[i]>mxx) mxx=g[i],ma=i;
		}
		for(int i:v[x])
		{
			if(i!=ma) res+=sz[i];
		}
		return res+mxx,
	} 
}*/
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) 
		    v[i].clear(),g[i]=s[i]=0,ans[i][1]=ans[i][0]=num[i]=0; 
		for(int i=2;i<=n;i++) cin>>p[i],v[p[i]].push_back(i); 
		mx=0;
		dfs(1,0),dfs2(1,0);
		cout<<mx<<'\n';
    }
	return 0;
} 
/*

*/
