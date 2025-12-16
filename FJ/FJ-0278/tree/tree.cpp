#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <set>
#include <assert.h>
#define fo(i,l,r) for(int i=(l);i<=(r);i++)
#define of(i,r,l) for(int i=(r);i>=(l);i--)
#define fin(f) freopen(f,"r",stdin)
#define fout(f) freopen(f,"w",stdout)
#define debug cerr<<"["<<__LINE__<<"] "
#define endl '\n'
#define pb push_back
using namespace std;
typedef long long ll;
const int N=8005;
vector<int>g[N];
int c[N];
int siz[N],wc[N];
int d[N];
void dfs0(int u) {
//	debug<<u<<endl;
	d[u]=0;
	siz[u]=1;
	for(int v:g[u]) {
		dfs0(v);
		d[u]=max(d[u],d[v]+1);
		siz[u]+=siz[v];
		if(siz[v]>siz[wc[u]]) wc[u]=v;
	}
}
set<int>st;
ll now=0;
int n;
void calc(int u,bool del,bool p) {
	if(p) {
		for(int v:g[u]) if(v!=wc[u]) calc(v,1,1);
		if(wc[u]) calc(wc[u],0,1);
		for(int v:g[u]) if(v!=wc[u]) calc(v,0,0);
		st.insert(c[u]);
		fo(i,0,n) {
			if(st.find(i)==st.end()) {
				now+=i;
				break;
			}
		}
	} else {
		st.insert(c[u]);
		for(int v:g[u]) calc(v,0,0);
	}
	if(del) st.clear();
}
ll ans=0;
int fa[N];
void dfs(int i) {
	if(i>n) {
//		fo(j,1,n) cerr<<c[j]<<" \n"[j==n];
		now=0;
		calc(1,1,1);
		ans=max(ans,now);
		return;
	}
	for(c[i]=d[i];c[i]<c[fa[i]];c[i]++) dfs(i+1);
}
void work() {
//	debug<<"finish\n";
	int m;cin>>n>>m;
	c[0]=n;
	fo(i,2,n) {
		cin>>fa[i];
		g[fa[i]].pb(i);
	}
	if(m==0) {
		cout<<1<<endl;
	} else if(m==1) {
		cout<<n+1<<endl;
	} else {
		ans=0;
		dfs0(1);
//		debug<<"finish\n";
		dfs(1);
		cout<<ans<<endl;
	}
	fo(i,1,n) g[i].clear();
	fo(i,0,n) c[i]=0;
	fo(i,1,n) siz[i]=0;
	fo(i,1,n) wc[i]=0;
	fo(i,1,n) fa[i]=0;
	fo(i,1,n) d[i]=0;
	//clear
}
int main() {
	fin("tree.in");fout("tree.out");
	ios::sync_with_stdio(0);cin.tie(0);
	int tt;cin>>tt;
	while(tt--) work();
	return 0;
}
