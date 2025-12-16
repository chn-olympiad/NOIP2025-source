#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
int t,n,m,fa[N],c[N],in[N],out[N],cnt,ans;
vector<int> g[N];
void dfs(int u){
	in[u]=++cnt;
	for(int v:g[u])dfs(v);
	out[u]=cnt;
}
int calc(){
	int ans=0;
	for(int i=1;i<=n;i++){
		set<int> vis;
		for(int j=in[i];j<=out[i];j++){
			vis.insert(c[j]);
		}
		int res=0;
		for(int x:vis){
			if(x==res)res++;
			else break;
		}
		ans+=res;
	}
	return ans;
}
void dfs2(int i){
	if(i>n){
		ans=max(ans,calc());
		return;
	}
	for(int j=0;j<=n;j++){
		c[in[i]]=j;
		dfs2(i+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		g[fa[i]].emplace_back(i);
	}
	cnt=0;
	dfs(1);
	ans=0;
	dfs2(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		solve();
	}
	return 0;
}

