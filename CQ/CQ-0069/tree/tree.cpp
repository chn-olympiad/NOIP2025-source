#include<bits/stdc++.h>
#define ll long long
using namespace std;
int rd(){int x=0;char ch=getchar();while(!isdigit(ch)) ch=getchar();while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();return x;}
const int N=8e3+10;
int n,m,f[N][N],h[N],w1[N],w2[N],si[N];
vector<int> g[N];

bool cmp(int a,int b){
	return si[a]<si[b];
}

void dfs(int u){
	for(int i=0;i<=n;i++) f[u][i]=-1e8;
	f[u][0]=0;
	si[u]=0;
	for(int v:g[u]){
		dfs(v);
		for(int i=0;i<=si[u];i++) for(int j=0;j<=si[v];j++) h[max(i,j)]=max(h[max(i,j)],f[u][i]+f[v][j]);
		si[u]+=si[v];
		for(int i=0;i<=si[u];i++) f[u][i]=h[i],h[i]=0;
	}
	si[u]++;
	for(int i=si[u];i;i--) f[u][i]=f[u][i-1]+i;
//	sort(g[u].begin(),g[u].end(),cmp);
//	int up=si[u],nw=0;
//	for(int op=(int)g[u].size()-1;~op;op--){
//		int v=g[u][op];
//		for(int i=0;i<=nw;i++) for(int j=0;j<=si[v];j++) w2[max(i,j)]=max(w2[max(i,j)],w1[i]+f[v][j]);
//		nw+=si[v],up-=si[v];
//		for(int i=1;i<=nw;i++) w1[i]=w2[i],w2[i]=0;
//		for(int i=0;i<=nw;i++) h[i+up]=max(h[i+up],w1[i]+i+up);
//	}
	for(int v:g[u]){
		int up=si[u]-si[v];
		for(int i=0;i<=si[v];i++) h[i+up]=max(h[i+up],f[v][i]+i+up);
	}
	f[u][si[u]]=max(f[u][si[u]],si[u]);
	for(int i=0;i<=si[u];i++) f[u][i]=max(f[u][i],h[i]),h[i]=0;
}

void solve(){
	n=rd(),m=rd();
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2,x;i<=n;i++){
		x=rd();
		g[x].push_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;i++) ans=max(ans,f[1][i]);
	printf("%d\n",ans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=rd();
	while(t--) solve();
	return 0;
}
/*
1
4 2
1 1 1

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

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

5
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37
40 39
1 2 2 3 3 3 3 3 3 6 5 5 7 8 7 11 14 11 11 11 11 15 21 23 22 19 22 23 23 20 18 23 19 21 23 19 19 19 22
40 39
1 1 2 2 3 3 4 4 9 10 11 4 13 14 14 5 17 17 19 20 19 19 23 6 25 25 25 27 28 29 29 7 33 34 34 34 37 36 37
40 39
1 2 3 3 2 6 4 4 3 10 9 10 5 8 6 13 15 9 14 7 18 22 16 8 18 8 19 17 16 26 14 8 18 26 29 25 33 24 26
40 39
1 1 2 4 1 4 1 7 5 10 5 11 6 12 5 15 3 16 19 18 2 20 6 23 24 26 3 28 12 29 30 31 9 32 3 34 33 37 5

*/
