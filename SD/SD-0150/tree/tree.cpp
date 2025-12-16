#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+10;

int n,m;
vector<int>g[N];
int dp[N][500];
int w[N];
int lg[1000000];
int Get_sex(int a) {
	return -(~a)&(~a);
}
int ans=0,aans=0;
int dfs(int u,int p) {
	int res=0;
	for(int v:g[u]) {
		if(v==p) continue;
		res|=dfs(v,u);
	}
	res|=(1<<(w[u]));
	aans+=lg[(Get_sex(res))];
	return res;
}

void dfs1(int pos) {
	for(int i=0;i<=n;i++) {
		w[pos]=i;
		if(pos!=n) 
			dfs1(pos+1);
		else {
			int p=dfs(1,0);
			ans=max(ans,aans);
			aans=0;
		}
	}
}
void solve() {
	memset(dp,0,sizeof dp);
	for(int i=0;i<N;i++) g[i].clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++) {
		int p;
		cin>>p;
		g[p].push_back(i);
		g[i].push_back(p);
	}
	ans=0;
	dfs1(1);
	cout<<ans<<"\n";
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int i=2;i<1000000;i++) lg[i]=lg[i/2]+1;
	while(t--) {
		solve();
	}
	return 0;
}
/*
1
5 2
1 1 2 2 
*/
