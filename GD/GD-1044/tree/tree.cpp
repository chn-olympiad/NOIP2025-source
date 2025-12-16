#include <bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,a[N],ret,ans;
vector<int> ed[N];
bool val[N][N];
void solve(int x){
	for(int i=0;i<=n;i++) val[x][i]=0;
	val[x][a[x]]=1;
	for(int v:ed[x]){
		solve(v);
		for(int i=0;i<=n;i++) val[x][i]|=val[v][i];
	}
	int tmp=0;
	while(val[x][tmp]) tmp++;
	ret+=tmp;
}
void dfs(int x){
	if(x==n+1){
		ret=0;
		solve(1);
		ans=max(ans,ret);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) ed[i].clear();
		for(int i=2;i<=n;i++){
			int fa;cin>>fa;
			ed[fa].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

