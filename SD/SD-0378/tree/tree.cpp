#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=a;i<=b;++i)
#define ROF(i,a,b) for(int i=a;i>=b;--i)
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int N=500;
int a[N],n,m,t[N],ans=0;
int dfn[N],id[N],siz[N],dn;
vector<int> e[N];
void calc() {
	int cal=0;
	FOR(i,1,n) {
		FOR(j,0,n)t[j]=0;
		int L=dfn[i],R=dfn[i]+siz[i]-1;
		FOR(j,L,R)t[a[id[j]]]++;
		FOR(j,0,n)if(t[j]==0){
			cal+=j;break;
		}
	}
	
	ans=max(ans,cal);
}
void dfs(int dep) {
	if(dep==n+1){
		calc();return ;
	}
	FOR(i,0,n-1){
		a[dep]=i;dfs(dep+1);
	} 
}
void dfs1(int x) {
	id[dfn[x]=++dn]=x;siz[x]=1;
	for(int it:e[x]) {
		dfs1(it);siz[x]+=siz[it];
	}
}
void solve() {
	memset(t,0,sizeof(t));
	scanf("%d%d",&n,&m);ans=dn=0;
	FOR(i,1,n)e[i].clear();
	FOR(i,2,n) {
		int p;scanf("%d",&p);
		e[p].pb(i);
	}
	dfs1(1);
	dfs(1);printf("%d\n",ans);
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

