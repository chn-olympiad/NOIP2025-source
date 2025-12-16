#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll=long long;
const ll N=5e2+10,mod=998244353;
std::vector<int> e[N];
int n,m;
int ans,sum;
int a[N],b[N];
void calc(int u){
	b[u]=1<<a[u];
	for(int v:e[u]){
		calc(v);
		b[u]|=b[v];
	}
	for(int i=0;i<=n+1;++i)if(!((b[u]>>i)&1)){
		sum+=i;
		break;
	}
	// cerr<<u<<"\n";
}
void dfs(int i){
	// cerr<<i<<"\n";
	if(i==n+1){
		sum=0;
		calc(1);
		ans=max(ans,sum);
		return;
	}
	for(int j=0;j<=n;++j){
		a[i]=j;
		dfs(i+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;++i)e[i].clear();
	for(int i=2;i<=n;++i){
		int fa;
		cin>>fa;
		e[fa].push_back(i);
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	for(cin>>t;t;--t)solve();
}