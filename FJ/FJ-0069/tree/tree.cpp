#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
using vci=vector<ll>;
using vvi=vector<vector<ll>>;
const int N=8005;
const int mod=998244353;
int n,m;
void dfs(int u,vvi &g,vvi &f,vci &fmx){
	if(g[u].empty()){
		fmx[u]=1;
		f[u][0]=1;
		f[u][1]=0;
		return;
	}
	int sum=0;
	for(int v:g[u]){
		dfs(v,g,f,fmx);
		sum+=fmx[v];
	}
	fmx[u]=f[u][0]=sum;
//	for(int v:g[u]){
//		int tmp=0;
//		for(int mex=0;mex<=n;mex++){
//			if(f[v][mex]!=-1){
//				tmp=mex;
//			}
//		}
//	}
	f[u][g[u].size()]=g[u].size();
	for(int mex=0;mex<n;mex++){
		for(int v:g[u]){
			if(f[v][mex]==-1) continue;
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
	dfs(1,g,f,fmx);
//	for(int i=1;i<=n;i++) cout<<fmx[i]<<" "; cout<<endl;
//	cout<<f[2][3]<<"\n";
	cout<<fmx[1]<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t=1; cin>>t;
	while(t--) test();
	return 0;
}
