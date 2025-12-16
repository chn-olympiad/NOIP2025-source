#include <bits/stdc++.h>
#define FOR(i,j,k) for(int i=(j);i<=(k);++i)
#define NFOR(i,j,k) for(int i=(j);i>=(k);--i)
#define fst first
#define sec second
#define pb push_back
using namespace std;
typedef long long ll;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {s=(s<<1)+(s<<3)+ch-'0';ch=getchar();}
	return s*w;
}
void file(string s)
{
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
const int N=8005;

int n,m;
vector <int> g[N];
void add(int x,int y)
{
	g[x].pb(y);
}

int siz[N],mxsn[N],mxsiz[N];

void dfs(int x)
{
	for(auto to:g[x])
	{
		dfs(to);
		siz[x]+=siz[to];
		if(siz[to]>mxsiz[x])
		{
			mxsiz[x]=siz[to];
			mxsn[x]=to;
		}
	}
}

ll ans;
bool flg[N];

void dfs2(int x)
{
	ans+=mxsiz[x]+1;
	for(auto to:g[x])
	{
		dfs2(to);
	}
}

void sov()
{
	n=read();m=read();ans=0;
	siz[1]=1;flg[1]=0;
	FOR(i,2,n)
	{
		siz[i]=1;
		int x=read();
		add(x,i);
	}
	dfs(1);
	dfs2(1);
	printf("%lld\n",ans);
	FOR(i,1,n) g[i].clear();
}

int main()
{
	file("tree");
	int _=read();
	while(_--) sov();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
