#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005,M=8005;
int n,m,d[N],w[N],tag[N],p[N],fa[N],tot,T,sz[N],bel[N];
bitset<M>B[N];
vector<int>v[N],link[N];
ll ans=0;
void dfs(int p)
{
	for(int t:v[p])
	{
		d[t]=d[p]+1;
		dfs(t);
	}
}
void DFS(int p)
{
	B[p].set(w[p]);
	for(int t:v[p])
	{
		DFS(t);
		B[p]|=B[t];
	}
	int mex=n*m;
	for(int i=0;i<=n*m;i++)
		if(!B[p][i]){mex=i;break;}
	ans+=mex;
}
bool cmp1(int a,int b){return sz[bel[a]]<sz[bel[b]];}
void dfs2(int p)
{
	sort(v[p].begin(),v[p].end(),cmp1);
	int now=0;
	for(int i=0;i<v[p].size();i++)
	{
		int t=v[p][i];
		if(sz[bel[t]]==1)
			w[t]=now++;
		else if(i!=v[p].size()-1||i==v[p].size()-1&&tag[t]!=1)
			dfs2(t);
		else w[t]=now++;
	}
}
bool cmp(int a,int b){return d[a]>d[b];}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			v[p].push_back(i);
			fa[i]=p;
		}
		dfs(1);
		int mxd=*max_element(d+1,d+n+1);
		if(mxd<=2)
		{
			cout<<n<<'\n';
			tot=0;ans=0;
			for(int i=1;i<=n;i++)v[i].clear(),link[i].clear(),p[i]=w[i]=fa[i]=tag[i]=sz[i]=bel[i]=0,B[i].reset();
			continue;
		}
		for(int i=1;i<=n;i++)p[i]=i;
		sort(p+1,p+n+1,cmp);
		for(int x=1;x<=n;x++)
		{
			int i=p[x];
			if(!tag[i])
			{
				int now=i;
				tot++;
				link[tot].push_back(now);
				tag[now]=1;
				bel[now]=tot;
				while(!tag[fa[now]]&&fa[now])
				{
					now=fa[now];
					link[tot].push_back(now);
					bel[now]=tot;
					tag[now]=2;
				}
			}
		}
		for(int i=1;i<=tot;i++)
		{
			sz[i]=link[i].size();
//			int now=link[i].size()-2;
//			for(int t:link[i])w[t]=now,now++;
		}
		dfs2(1);
		for(int i=1;i<=tot;i++)
		{
			for(int j=1;j<=sz[i]-1;j++)
			{
				w[link[i][j]]=w[link[i][j-1]]+1;
			}
		}
		DFS(1);
		cout<<ans<<'\n';
		tot=0;ans=0;
		for(int i=1;i<=n;i++)v[i].clear(),link[i].clear(),p[i]=w[i]=fa[i]=tag[i]=sz[i]=bel[i]=0,B[i].reset();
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
