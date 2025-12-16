#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int n,m,a[N],sum,ans,s,b[N];
vector<int> G[N];
void get(int x,int fa,int s){
	for(auto v:G[x]){
		if(v==fa) continue;
		get(v,x,s),b[x]|=b[v];
	}b[x]|=(1<<x);
	vector<int> p(n+1);
	for(int i=1;i<=n;i++){
		if((b[x]>>i)&1) p[a[i]]=1;
	}
	for(int i=0;i<n;i++){
		if(!p[i]){sum+=i;return ;}
	}
}
void dfs(int x){
	if(x==n){
		sum=0;get(1,0,0);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++) a[x+1]=i,dfs(x+1);
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int u;cin>>u;
		G[u].emplace_back(i),G[i].emplace_back(u);
	}
	dfs(0);
//a[1]=3,a[2]=1,a[3]=2,a[4]=0,a[5]=0;
//	get(1,0,0);
	cout<<ans<<"\n";
	for(int i=1;i<=n;i++) G[i].clear();
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout)
	int T;cin>>T;
	while(T--) solve();
	return 0;
}
/*
1
5 2
1 1 2 2


*/
