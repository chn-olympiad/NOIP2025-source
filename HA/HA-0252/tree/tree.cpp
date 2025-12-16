#include<bits/stdc++.h>
using namespace std;
const int N=20;
vector<int> mp[N];int n,m;
int nw[N];
int ans=0;
bitset<N> ok[N];
int cl(int u){
	ok[u].set(nw[u]);
	int ans=0;
	for(auto v:mp[u]){
		ans+=cl(v);
		ok[u]=ok[u]|ok[v];
	}
	for(int i=0;i<=n;i++){
		if(ok[u].test(i)==0){
			ans+=i;
			break;
		}
	}
	return ans;
}
void clearnn(){
	for(int i=1;i<=n;i++) ok[i]=0;
}
void dfs(int nown){
	if(nown==n+1){
		clearnn();
		ans=max(ans,cl(1));
		return ;
	}
	for(int i=0;i<=n;i++){
		nw[nown]=i;
		dfs(nown+1);
	}
}
void clearn(){
	for(int i=1;i<=n;i++){
		mp[i].clear();
		nw[i]=0;
		ans=0;
	} 
} 
void solve(){
	cin>>n>>m;
	clearn();
	for(int i=2;i<=n;i++){
		int fa;cin>>fa;
		mp[fa].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;cin>>t;
	while(t--) solve();
	return 0;
}
