#include<bits/stdc++.h>
//#define int long long

using namespace std;

const int N=1e4+5,M=360+5;

int n,m,p[N],f[M][M][M],h[N][N],g[N][55][55];
vector<int> e[N];

void clean(){
	for(int i=0;i<=n+2;i++) e[i].clear();
	memset(f,0,sizeof(f));
	memset(h,0,sizeof(h));
	memset(g,0,sizeof(g));
	n=m=0;
}

void dfs1(int o){
	for(auto u:e[o]){
		dfs1(u);
		for(int i=0;i<=m;i++) for(int j=i;j<=m;j++) h[i][j]=max(f[o][i][j]+f[u][0][j],f[o][0][j]+f[u][i][j]);
		for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) f[o][i][j]=h[i][j];
	}
//	cout<<o<<"\n";
//	for(int i=0;i<=m;i++){
//		for(int j=0;j<=m;j++) cout<<f[o][i][j]<<" ";
//		cout<<"\n";
//	} 
//	cout<<"aaaa\n";
	if(o==1) return;
//	int ma=0;
//	for(int i=0;i<=m;i++) ma=max(ma,f[o][i][i]);
	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) h[i][j]=max(f[o][i][i],max(f[o][0][j],f[o][i][j]))+j;
//	cout<<" "<<f[o][0][2]<<" "<<f[o][2][2]<<"\n";
	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) f[o][i][j]=max(h[i+1][j],h[i+1][i+1]);
//	cout<<o<<"\n";
//	for(int i=0;i<=m;i++){
//		for(int j=0;j<=m;j++) cout<<h[i][j]<<" ";
//		cout<<"\n";
//	} 
//	cout<<"aaaa\n";
//	cout<<o<<"\n";
//	for(int i=0;i<=m;i++){
//		for(int j=0;j<=m;j++) cout<<f[o][i][j]<<" ";
//		cout<<"\n";
//	} 
//	cout<<"-----\n";
}

void dfs2(int o){
	for(auto u:e[o]){
		dfs2(u);
		for(int i=0;i<=m;i++) for(int j=i;j<=m;j++) h[i][j]=max(g[o][i][j]+g[u][0][j],g[o][0][j]+g[u][i][j]);
		for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) g[o][i][j]=h[i][j];
	}
	if(o==1) return;
	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) h[i][j]=max(g[o][i][i],max(g[o][0][j],g[o][i][j]))+j;
	for(int i=0;i<=m;i++) for(int j=0;j<=m;j++) g[o][i][j]=max(h[i+1][j],h[i+1][i+1]);
}

void solve2(){
	for(int i=2;i<=n;i++) e[p[i]].push_back(i);
	dfs2(1);
	cout<<g[1][1][1]+1<<"\n";
}

void solve1(){
	for(int i=2;i<=n;i++) e[p[i]].push_back(i);
	dfs1(1);
	cout<<f[1][1][1]+1<<"\n";
}

void solve(){
	cin>>n>>m;
	m++;
	for(int i=2;i<=n;i++) cin>>p[i];
	if(n<=360) solve1();
	else solve2();
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--) solve(),clean();
}
