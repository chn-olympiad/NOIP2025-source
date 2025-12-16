#include<bits/stdc++.h>
using namespace std;
const int N=8;
int n,m,ans;
vector<int> g[N];
int a[N],s[N];
bitset<N> cnt[N];
void solve(int u){
	cnt[u][a[u]]=1;
	for(auto v:g[u]){
		solve(v);
		cnt[u]|=cnt[v];
	}
	for(int i=0;;i++){
		if(!cnt[u][i]){
			s[u]=i;break;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		for(int i=0;i<=n;i++) cnt[i].reset();
		solve(1);
		int tmp=0;
		for(int i=1;i<=n;i++) tmp+=s[i];
		ans=max(ans,tmp);
		return;
	}
	for(int i=0;i<=n;i++) a[x]=i,dfs(x+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			g[x].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
