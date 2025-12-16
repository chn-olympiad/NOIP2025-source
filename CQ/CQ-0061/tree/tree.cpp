#define allLL
#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define LL long long
#ifdef allLL
#define int LL
const int INF=(1e18);
#else
const int INF=(1e9);
#endif
template<typename T>T Max(T x,T y){return (x<y?y:x);}
template<typename T>T Min(T x,T y){return (x<y?x:y);}
template<typename T>T Abs(T x){return (x<0?-x:x);}
template<typename T>void read(T&x){x=0;char c=getchar();/*T fh=1;*/
while(c<'0'||'9'<c){/*if(c=='-'){fh=-1;}*/c=getchar();}
while('/'<c&&c<':'){x=x*10+(c^'0');c=getchar();}/*x*=fh;*/}
template<typename T>void write(T x){
if(x<0){x=-x;putchar('-');}if(x>9){write(x/10);}
putchar('0'+(x%10));}
int n,m;
vector<int>sn[N];
int siz[N];
//int mx[N];
int ans=0;
void dfs(int u){
	siz[u]=1;
//	mx[u]=0;
	for(auto v:sn[u]){
		dfs(v);
//		if(siz[v]>siz[mx[u]])mx[u]=v;
		siz[u]+=siz[v];
	}
}
int col[N];
void dfs2(int u){
	int cnt=0;
	col[u]=0;
	int fl=1;
	for(auto v:sn[u]){
//		cout<<u<<"->"<<v<<":"<<siz[v]<<endl;
		if(siz[v]>1){
			fl=0;
			dfs2(v);
			col[u]=Max(col[u],col[v]+1);
		}
		else cnt++;
	}
	col[u]+=cnt;
	ans+=col[u]+1;
	if(fl)ans++;
//	cout<<u<<":"<<siz[u]<<":"<<col[u]<<endl;
}
int fa[N];
int sm=0;
vector<int> cc[N];
int vis[N];
void solve(int u){
	int mx=0;
	cc[u].clear();
	cc[u].push_back(col[u]);
	for(int v:sn[u]){
		solve(v);
		for(auto x:cc[v])cc[u].push_back(x);
	}
	for(auto x:cc[u])vis[x]=1;
	int cnt=0;
	while(vis[cnt])cnt++;
	for(auto x:cc[u])vis[x]=0;
	sm+=cnt;
}
void baoli(int u){
	if(u==n+1){
		sm=0;
		solve(1);
//		cout<<sm<<","<<ans<<"::\n"; 
		ans=Max(ans,sm);
		return ;
	}
	int lim=col[fa[u]]-1;
	int k=col[fa[u]]-sn[fa[u]].size()-2;
//	k=0;
	if(u==1)lim=n;
	for(int i=lim;i>=Max(k,(int)0);i--){
		col[u]=i;
		baoli(u+1);
	}
}
#undef int
int main(){
#ifdef allLL
#define int LL
#endif
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	read(T);
	while(T--){
		for(int i=1;i<=n;i++)sn[i].clear();
		ans=0;
		read(n);
		read(m);
		for(int i=2;i<=n;i++){
			read(fa[i]);
			sn[fa[i]].push_back(i);
		}
//		cerr<<clock()<<"x\n";
		if(n<=10){
			baoli(1);
		}
		else{
			dfs(1);
			dfs2(1);
		}
//		cerr<<":::::::::";
		write(ans);
		puts("");
//		cerr<<clock()<<"x\n";
	}
	return 0;
#undef int
}
/*
1
10 8
1 1 2 2 3 4 4 5 6 7
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
