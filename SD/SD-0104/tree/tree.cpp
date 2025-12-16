#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=19;
int n,m,fa[N],a[N],ans;
vector<int> e[N];
bitset<N> vis[N];
void check(){
	for(int i=1;i<=n;i++){
		vis[i].reset();
	}
	int res=0;
	for(int i=n;i>=1;i--){
		vis[i][a[i]]=1;
		for(auto j : e[i]){
			vis[i]|=vis[j];
		}
		for(int j=0;j<=n;j++){
			if(!vis[i][j]){
				res+=j;
				break;
			}
		}
	}
	ans=max(ans,res);
}
void dfs(int u){
	if(u==n+1){
		check();
		return ;
	}
	for(int i=0;i<=n;i++){
		a[u]=i;
		dfs(u+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		e[fa[i]].push_back(i);
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int T;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
