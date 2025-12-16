#include<bits/stdc++.h>
#define fr(s) freopen(s".in","r",stdin)
#define fw(s) freopen(s".out","w",stdout)
#define ff(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout)
using namespace std;
const int N=8010;
int T;
int n,m,ans;
vector<int> g[N];
int t[N],me[N];
int getmex(int num){
	int cnt=0;
	while(num&1){
		num>>=1;
		cnt++;
	}
	return cnt;
}
void dfs(int u){
	if(g[u].size()==0){
		me[u]|=1<<t[u];
		return ;
	}
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v);
		me[u]|=me[v];
		me[u]|=1<<t[u];
	}
}
void solve(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			me[i]=0;
		}
		dfs(1);
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=getmex(me[i]);
		}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++){
		t[u]=i;
		solve(u+1);
	}
	
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ff("tree");
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			g[fa].push_back(i);
		}
		solve(1);
		cout<<ans<<"\n";
	}
	return 0;
}
