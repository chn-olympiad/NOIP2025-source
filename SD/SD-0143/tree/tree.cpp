#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6666;
int n,m;
int p[N];
vector<int>G[N];
int a[N],mx[N],ans;
bitset<20>f[N];
int Dfs(int u){
	f[u][a[u]]=1;
	int res=0;
	for(int v:G[u]){
		res+=Dfs(v);
		f[u]|=f[v];
	}
	for(int i=0;i<=n;++i){
		if(f[u][i]==0)return i+res;
	}
	return n+1+res;
}
int GET(){
	for(int i=1;i<=n;++i){
		f[i]=f[N-1];
	}
	return Dfs(1);
}
void dfs(int id){
	if(id==n+1){
		ans=max(ans,GET());
		return;
	}
	for(int i=0;i<n;++i){
		a[id]=i;
		dfs(id+1);
	}
}
void solve(){
	ans=0;
	for(int i=1;i<=n;++i){
		G[i].clear();
	}
	cin>>n>>m;
	for(int i=2;i<=n;++i){
		cin>>p[i];
		G[p[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/
