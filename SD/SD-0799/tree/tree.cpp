#include<bits/stdc++.h>
using namespace std;
struct bs{
	unsigned long long P = (1uLL << 63) - 1 + (1uLL << 63);
	inline void reset(int x){
		P = (P | (1 << x)) ^ (1 << x);
		return;
	}
	inline void set(int x){
		P |= (1 << x);
		return;
	}
	inline int findone(){
		return log2(P & (-P));
	}	
}b[35];
int t,n,m,ans;
int fa[35],ti[35];
vector<int>e[35];
inline int js(int p){
	int d = 0;
	for(auto y : e[p]){
		d += js(y);
		b[p].P = b[p].P & b[y].P;
	}
	b[p].reset(ti[p]);
	//cout << p << " " << d + b[p].findone() << " " << b[p].P << "\n";
	return d + b[p].findone();
}
inline void dfs(int p){
	if(p == n + 1){
		ans = max(ans,js(1));
	//	cout << ans << "\n";
	//	for(int i = 1;i<=n;i++)cout << ti[i] << " ";
	//	cout << "\n"; 
		for(int i = 1;i<=n;i++)b[i].P = (1uLL << 63) - 1 + (1uLL << 63);
		return;
	}
	for(int i = 0;i<n;i++){
		ti[p] = i;
		dfs(p + 1);
	}return;
}
inline void solve(){
	ans = 0;
	scanf("%d%d",&n,&m);
	for(int i = 1;i<=n;i++)e[i].clear();
	for(int i = 1;i<=n;i++)b[i].P = (1uLL << 63) - 1 + (1uLL << 63);
	for(int i = 2;i<=n;i++)scanf("%d",&fa[i]),e[fa[i]].push_back(i);
	dfs(1);
	cout << ans << "\n";
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)solve();
	return 0;
}

