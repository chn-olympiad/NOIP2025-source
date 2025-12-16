#include<bits/stdc++.h>
using namespace std;
int T,n,m,f[19][1<<18],siz[8005],g[1<<18];
vector<int>q[8005];
int mex(int x){
	//for(int i=0;;i++)if(!((x>>i)&1))return i;
	int S=(1<<(n+1))-1;x^=S;
	return __lg(x&-x);
	//return 0;
}
void dfs(int x){
	f[x][0]=0;
	for(auto v:q[x]){
		dfs(v);
		for(int i=0;i<(1<<n);i++)g[i]=f[x][i],f[x][i]=-1e9;
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<(1<<n);j++){
				f[x][i|j]=max(f[x][i|j],g[i]+f[v][j]);
			}
		}siz[x]+=siz[v];
	}
	siz[x]++;
	for(int i=(1<<n)-1;i>=0;i--){
		for(int j=0;j<n;j++)f[x][i|(1<<j)]=max(f[x][i|(1<<j)],f[x][i]);
	}
	for(int i=0;i<(1<<n);i++)if(f[x][i]!=-1e9)f[x][i]+=mex(i);
	//for(int i=0;i<(1<<n);i++)cout<<x<<" "<<i<<" "<<f[x][i]<<endl;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int fa;cin>>fa;q[fa].emplace_back(i);
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<(1<<n);j++)f[i][j]=-1e9;
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<(1<<n);i++)ans=max(ans,f[1][i]);
	for(int i=1;i<=n;i++)q[i].clear();
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)solve();
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/