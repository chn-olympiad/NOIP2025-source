//To-Romantic-Unfailing-Elysia
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=8005;
int n,m,as;
int a[N],b[N];
map<int,int> f[N];
vector<int> g[N];
int calc(int k){
	int t=0;
	while(k&(1<<t))t++;
	return t;
}
void DFS(int nw){
	if(nw>n){
		int rs=0;
		for(int i=1;i<=n;i++)
			b[i]=0;
		for(int i=n;i>=1;i--){
			b[i]|=(1<<(a[i]-1));
			for(int v:g[i])b[i]|=b[v];
			int t=0;
			while(b[i]&(1<<t))t++;
			rs+=t;
		}
		as=max(as,rs);
		return;
	}
	for(int i=0;i<n;i++)
		a[nw]=i,DFS(nw+1);
}
void dfs(int u,int fa){
	vector<pair<int,int>> t;
	for(int i=0;i<n;i++)
		f[u].insert({1<<i,0});
	for(int v:g[u]){
		if(v==fa)continue;
		dfs(v,u);
		for(pair<int,int> x:f[v])
			for(pair<int,int> y:f[u])
				t.push_back({x.fi|y.fi,x.se+y.se});
		for(pair<int,int> v:t)
			f[u][v.fi]=max(f[u][v.fi],v.se);
	}
//	vector<int> t;
	for(pair<int,int> x:f[u]){
		f[u][x.fi]+=calc(x.fi);
	}
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		f[i].clear(),g[i].clear();
	for(int i=2;i<=n;i++)
		g[read()].push_back(i);
	as=0;
	if(n<=7){
		DFS(1);
		cout<<as<<"\n";
		return;
	}
	dfs(1,0);
	for(pair<int,int> t:f[1])
		as=max(as,t.se);
	cout<<as<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)work();
	return 0;
}

