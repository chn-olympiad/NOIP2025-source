#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 8003
int n,m,p[N],siz[N];
vector<int> tr[N];
void dfs(int x){
	siz[x]=1;
	for(auto v : tr[x]){
		if(v!=p[x]){
			dfs(v);
			siz[x]+=siz[v];
		} 
	}
} 
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2;i <= n;i++){
			cin >> p[i];
			tr[p[i]].push_back(i);
		} 
		dfs(1);
		int ans = 0;
		for(int i = 1;i <= n;i++){
			ans+=(siz[i]-1);
			if(siz[i]==1){
				ans++;
			} 
		} 
		cout << ans << '\n';
	}
	
	
	return 0;
}
