#include<bits/stdc++.h>
#define Pair pair<int,int>
using namespace std;
const int MAXN=8000+5;
int n,m,fa[MAXN],dep[MAXN],siz[MAXN];vector<int>G[MAXN];
void dfs(int u){
	dep[u]=dep[fa[u]]+1;siz[u]=1;
	for(int v:G[u])dfs(v),siz[u]+=siz[v];
}
struct Pair1{
	int fir,sec;Pair1(int A=0,int B=0):fir(A),sec(B){}
	inline friend bool operator <(Pair1 a,Pair1 b){
		return Pair(a.fir,a.sec)<Pair(b.fir,b.sec);
	}
	inline friend bool operator >(Pair1 a,Pair1 b){
		return Pair(a.fir,a.sec)>Pair(b.fir,b.sec);
	}
}f[MAXN];
struct Pair2{
	int fir,sec;Pair2(int A=0,int B=0):fir(A),sec(B){}
	inline friend bool operator <(Pair2 a,Pair2 b){
		return Pair(a.sec,a.fir)<Pair(b.sec,b.fir);
	}
	inline friend bool operator >(Pair2 a,Pair2 b){
		return Pair(a.sec,a.fir)>Pair(b.sec,b.fir);
	}
}g[MAXN];
void dfs2(int u){
	if(G[u].empty()){
		f[u]=Pair1(0,1),g[u]=Pair2(0,1);
		return ;
	}
	for(int v:G[u])dfs2(v);
	if(G[u].size()<=10){
	for(int S=1;S<(1<<G[u].size());S++){
		int all=siz[u]-1,as=0,mx=0,tot=0;
		for(int v:G[u])if(S>>(tot++)&1){
			as+=f[v].sec,mx=max(mx,f[v].fir),all-=siz[v];
		}
		f[u]=max(f[u],Pair1(mx+all+1,as+(mx+all+2)));
		g[u]=max(g[u],Pair2(mx+all+1,as+(mx+all+2)));
		all=siz[u]-1,as=0,mx=0,tot=0;
		for(int v:G[u])if(S>>(tot++)&1){
			as+=g[v].sec,mx=max(mx,g[v].fir),all-=siz[v];
		}
		f[u]=max(f[u],Pair1(mx+all+1,as+(mx+all+2)));
		g[u]=max(g[u],Pair2(mx+all+1,as+(mx+all+2)));
	}}
	vector<Pair>Son1,Son2;
	for(int v:G[u]){
		Son1.push_back(Pair(f[v].fir*dep[u]-f[v].sec,v));
		Son2.push_back(Pair(g[v].fir*dep[u]-g[v].sec,v));
	}
	sort(Son1.begin(),Son1.end(),greater<Pair>());
	sort(Son2.begin(),Son2.end());
	int all=siz[u]-1,as=0,mx=0;
	for(auto [vl,v]:Son1){
		as+=f[v].sec;mx=max(mx,f[v].fir);
		all-=siz[v];
		f[u]=max(f[u],Pair1(mx+all+1,as+(mx+all+2)));
		g[u]=max(g[u],Pair2(mx+all+1,as+(mx+all+2)));
	}
	as=mx=0;all=siz[u]-1;
	for(auto [vl,v]:Son2){
		as+=f[v].sec;mx=max(mx,f[v].fir);
		all-=siz[v];
		f[u]=max(f[u],Pair1(mx+all+1,as+(mx+all+2)));
		g[u]=max(g[u],Pair2(mx+all+1,as+(mx+all+2)));
	}
	as=mx=0;all=siz[u]-1;
	for(auto [vl,v]:Son2){
		as+=g[v].sec;mx=max(mx,g[v].fir);
		all-=siz[v];
		f[u]=max(f[u],Pair1(mx+all+1,as+(mx+all+2)));
		g[u]=max(g[u],Pair2(mx+all+1,as+(mx+all+2)));
	}
	as=mx=0;all=siz[u]-1;
	for(auto [vl,v]:Son1){
		as+=g[v].sec;mx=max(mx,g[v].fir);
		all-=siz[v];
		f[u]=max(f[u],Pair1(mx+all+1,as+(mx+all+2)));
		g[u]=max(g[u],Pair2(mx+all+1,as+(mx+all+2)));
	}
}
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)G[i].clear();
	for(int i=2;i<=n;i++){
		cin>>fa[i];G[fa[i]].push_back(i);
	}
	for(int i=1;i<=n;i++)f[i]=Pair1(0,0),g[i]=Pair2(0,0);
	dfs(1);dfs2(1);
	cout<<max(f[1].sec,g[1].sec)<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;while(T--)solve();
}