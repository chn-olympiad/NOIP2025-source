#include<bits/stdc++.h>
using namespace std;
const int N = 8e3+10;
int n,m,t,sum[N],q[N],dep[N],maxd;
vector<int> G[N],d[N];
void dfs(int u , int fa){
	dep[u]=dep[fa]+1;
	maxd = max(maxd,dep[u]);
	d[dep[u]].push_back(u);
	for(int v : G[u]){
		if(v!=fa)dfs(v,u);
	}
}
void solve(){
	cin >> n >> m;
	for(int i = 1 ; i <= 8000 ; i++){
		G[i].clear();
		sum[i]=dep[i]=q[i]=maxd=0;
	}
	for(int i = 2 ; i <= n ; i++){
		int x;
		cin >> x;
		G[x].push_back(i);
	}
	dfs(1,0);
	for(int i : d[maxd-1]){
		int num = G[i].size();
		q[i] = num;
		sum[i] = q[i]+1+bool(q[i]);
//		cout << i << " " << q[i] << "\n";
	}
	for(int i = maxd-2 ; i >= 1 ; i--){
		for(int j : d[i]){
			int maxn = 0;
			for(int s : G[j]){
				maxn = max(maxn,q[s]);
			}
			if(maxn)q[j]=maxn+1;
			else q[j]=maxn;
			sum[j] = q[j]+1;
//			cout << j << " " << q[j] << "\n";
		}
	}
	long long ans = 0;
	for(int i = 1 ; i <= n ; i++)ans += sum[i];
	cout << ans << "\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)solve();

	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
