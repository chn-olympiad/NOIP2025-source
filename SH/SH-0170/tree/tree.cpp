#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 20;

int t, n, m, p, sz[N], f[N][1<<18];
vector<int> g[N];

int get(int x){
	int cnt = 0;
	while(x){
		x/=2, cnt++;
	}
	return cnt-1;
}

void dfs(int u){
	sz[u] = 1; f[u][0] = 1;
	for(auto v: g[u]){
		dfs(v);
		sz[u] += sz[v];
		for(int i=0; i<=(1<<n); i++){
			for(int j=0; j<=n; j++){
				int mask = 1 << j;
				if(i & mask == 0) continue;
				f[u][i] = max(f[u][i], f[v][i^mask] + get((i+1) & -(i+1)));
//				cout<<u<<": "<<i<<"<-"<<(i^mask)<<" "<<f[u][i]<<" "<<f[v][i^mask]<<" "<<get((i+1) & -(i+1))<<endl;
			}
		}
	}
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1; i<=n; i++){
			g[i].clear();
		}
		for(int j=1; j<=n; j++){
			for(int i=0; i<=(1<<n); i++){
				f[j][i] = -1e9;
			}
		}
		for(int i=2; i<=n; i++){
			cin>>p;
			g[p].push_back(i);
		}
		dfs(1);
		int ans = 0;
		for(int i=0; i<=(1<<n); i++){
			ans = max(ans, f[1][i]);
//			cout<<i<<" "<<f[1][i]<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
