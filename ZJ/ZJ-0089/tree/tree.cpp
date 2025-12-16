#include<bits/stdc++.h>
#define ull unsigned long long
#define maxn int(1e4+5)
using namespace std;
int n, m, p[maxn];
ull ans;
vector<int> son[maxn];
bitset<50> mex[maxn];
int chosen[maxn];
void solve() {
	ull ret=0, now=0;
	for(int i = 1; i <= n; i++) {
		now=0;
		while(mex[i][now]) now++;
		ret+=now;
	}
//	if(ans<ret) {
//		for(int i = 1; i <= n; i++) {
//			cout<<chosen[i]<<' ';
//		}cout<<endl;
//	}
	ans=max(ans, ret);
}
void dfs(int x) {
	if(x==0) {
		solve();
		return;
	}
	for(auto v:son[x]) {
		mex[x]|=mex[v];
	}
	for(int i = 0; i <= n; i++) {
		if(mex[x][i]) continue;
		chosen[x]=i;
		mex[x][i]=1;
		dfs(x-1);
		mex[x][i]=0;
	}
	mex[x]=0;
	return;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int Q; cin>>Q;
	while(Q--) {
		cin>>n>>m;
		for(int i = 1; i <= n; i++) mex[i]=0;
		for(int i = 1; i <= n; i++) son[i].clear();
		for(int i = 2; i <= n; i++) {
			cin>>p[i];
			son[p[i]].push_back(i);
		}
		ans=0;
		dfs(n);
		cout<<ans<<endl;
	}
	return 0;
}
