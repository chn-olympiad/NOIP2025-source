#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8000+5;
int n,m,p[N];
vector<int> G[N];
int ans=0,w[N];
int sum;
bitset<8008> bs[N];
int mex[N];
void dfs1(int u){
	bs[u].set(w[u],1);
	for(int v:G[u]){
		dfs1(v);
		bs[u]|=bs[v];
	}
	bs[u].flip();
	mex[u]=bs[u]._Find_first();
	bs[u].flip();
	sum+=mex[u];
}
void dfs(int cur){
	if(cur>n){
		sum=0;
		for(int i=1;i<=n;i++) bs[i].reset();
		dfs1(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		w[cur]=i;
		dfs(cur+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			G[p[i]].emplace_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
