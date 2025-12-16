#include<bits/stdc++.h>
using namespace std;

#define int ll

#define ll long long
#define pii pair<int,int>

#define For(a,b,c) for(int a=(b);a<=(c);a++)
#define Rep(a,b,c) for(int a=(b);a>=(c);a--)

int read() {
	int x=0,f=1;
	char ch=getchar();
	for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') f=-1;
	for(;ch<='9'&&ch>='0';ch=getchar()) x=x*10+(ch-'0');
	return x*f;
}

const int maxn = 16;

bool flg1=0;

int n,m;
int p[maxn],siz[maxn];
vector<int> G[maxn];

int a[maxn];

int ans=0,res=0;

bitset<maxn> vis[maxn];

void dfs2(int u) {
	vis[u].reset();
	vis[u][a[u]]=1; siz[u]=1;
	for(auto v:G[u]) {
		dfs2(v);siz[u]+=siz[v];
		vis[u]|=vis[v];
	}
	For(i,0,siz[u]+2) if(!vis[u][i]) {
		res+=i;
		return ;
	}
}

void dfs1(int u) {
	if(u==n+1) {
//		For(i,1,n) cout<<a[i]<<' '; puts("");
		res=0;
		dfs2(1);
		ans=max(ans,res);
		return ;
	}
	For(i,0,n) a[u]=i,dfs1(u+1);
	
}

void work() {
	n=read(),m=read(); ans=0;
	For(i,1,n) G[i].clear();
	For(i,2,n) p[i]=read(),G[p[i]].push_back(i);
	dfs1(1);
	cout<<ans<<'\n';
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

//12:13 i love u
//12:21 jiale,,,baoliqidonglezhexia

	int _=read();
	while(_--)
		work();
		
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
