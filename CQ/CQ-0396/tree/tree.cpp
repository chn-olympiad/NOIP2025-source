#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define debug(a,n) for(int i=1;i<=n;i++) cout<<#a<<"["<<i<<"]="<<a[i]<<" ";\
				   cout<<"\n";
#define debug2(a,n,m) for(int i=1;i<=n;i++){\
					  	for(int j=1;j<=m;j++) cout<<#a<<"["<<i<<"]["<<j<<"]="<<a[i][j]<<" ";\
					  	cout<<"\n";\
					  }
using namespace std;
int t;
int n,m;
const int N=8e3+10;
vector<int> e[N];
int w[N];
int ans;
pair<set<int>,int> dfss(int u){
	set<int> se;
	se.insert(w[u]);
	int ret=0;
	for(int v:e[u]){
		auto p=dfss(v);
		for(int x:p.first) se.insert(x);
		ret+=p.second;
	}
	int x=0;
	for(auto y:se){
		if(x!=y) return {se,ret+x};
		x++;
	}
	return {se,ret+x};
}
void dfs(int step){
	if(step>n){
		ans=max(dfss(1).second,ans);
	}
	else{
		for(int i=0;i<=5;i++){
			w[step]=i;
			dfs(step+1);
		}
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2,fa;i<=n;i++){
		cin>>fa;
		e[fa].push_back(i);
	}
	ans=-1;
	dfs(1); 
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) solve();
	return 0;
}


