#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,p[8005],a[8005],maxn,ans;
vector<int>g[8008];
multiset<int>s;
void dfs1(int u){
	s.insert(a[u]);
	for(auto y : g[u]){
		dfs1(y);
	}
}
void cal(){
	ans=0;maxn=0;
	for(int i = 1;i <= n;i++){
		s.clear();
		dfs1(i);
		int j=0;
		for(auto y : s){
			if(y==j)j++;
			else break;
		}
		ans+=j;
	}
	maxn=max(maxn,ans);
}

void dfs(int dep){
	if(dep==n){
		cal();
		return;
	}
	for(int i = 0;i < n;i++){
		a[dep+1]=i;
		dfs(dep+1);
	}
}

void solve(){
	cin >> n >> m;
	for(int i = 2;i <= n;i++){
		cin >> p[i];
		g[p[i]].push_back(i);
	}
	if(m==1){
		cout << n+1<<"\n";
		return;
	}
	dfs(0);
	cout << maxn <<"\n";
}

signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin >> t;
	while(t--){
		solve();
	}
	return 0;
}

