#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
using pii=pair<int,int>;
using vci=vector<ll>;
using vvi=vector<vector<ll>>;
const int N=8005;
const int mod=998244353;
int n,m;
void dfs(int u,vvi &g,vvi &f,vci &fmx){
	int sum=0;
	for(int v:g[u]){
		dfs(v,g,f,fmx);
		sum+=fmx[v];
	}
	fmx[u]=f[u][0]=sum;
	for(int mex=0;mex<n;mex++){
		for(int v:g[u]){
			if(f[v][mex]==-1) f[u][mex+1]=0;
			else f[u][mex+1]=max(f[u][mex+1],sum-fmx[v]+f[v][mex]+mex+1);
		}
		fmx[u]=max(fmx[u],f[u][mex+1]);
	}
}
void test(){
	cin>>n>>m;
	vci fmx(n+1);
	vvi g(n+1),f(n+1,vci(n+1,-1));
	for(int i=2;i<=n;i++){
		int p; cin>>p;
		g[p].push_back(i);
	}
	for(int i=1;i<=n;i++) cout<<fmx[i]<<" "; cout<<endl;
	dfs(1,g,f,fmx);
	cout<<fmx[1]<<"\n";
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	while(rand()) cout<<rand()<<"\n";
	return 0;
}
