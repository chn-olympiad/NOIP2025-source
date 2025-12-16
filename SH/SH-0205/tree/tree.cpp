#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+9;
int n,m,p[N],mx,val[N],vst[N],dep[N],sz[N];
vector<int> d[N];
void dfs_dep(int u){
	sz[u]=1;
	for(int i=0;i<d[u].size();i++){
		int v=d[u][i];
		dep[v]=dep[u]+1;
		dfs_dep(v);
		sz[u]+=sz[v];
	}
}
void bf(int u){
	vst[val[u]]=1;
	for(int i=0;i<d[u].size();i++){
		int v=d[u][i];
		bf(v);
	}
}
int calc(){
	int sum=0;
	for(int i=1;i<=n;i++){//calc i's contribution
		for(int v=0;v<=n;v++) vst[v]=0;
		bf(i);
		int v=0;
		for(v=0;v<=n;v++){
			if(vst[v]==0) break;
		}
		sum+=v;
	}
	return sum;
}
void dfs(int pos){
	if(pos==n+1){
//		for(int i=1;i<=n;i++) cout<<val[i]<<" "; cout<<endl;
		mx=max(mx,calc());
		return;
	}
	for(int i=0;i<=n-1;i++) val[pos]=i,dfs(pos+1);
}
void solven7(){
	for(int i=1;i<=n;i++) d[i].clear();
	for(int i=2;i<=n;i++) d[p[i]].push_back(i);
	mx=0;
	dfs(1);
	cout<<mx<<endl;
}
void solvem1(){
	cout<<n+1<<endl;
}
void solvem2(){
	for(int i=1;i<=n;i++) d[i].clear();
	for(int i=1;i<=n;i++) d[p[i]].push_back(i);
	dfs_dep(1);
	int mxsz=0; int ans=0;
	for(int i=1;i<=n;i++){
		if(dep[i]==1){
			ans+=sz[i];//this node's val is sz[i]
			if(sz[i]!=1) ans++;//there's a leaf's whose val is 0
			mxsz=max(mxsz,sz[i]);
		}
	}
	ans+=mxsz+1;
	cout<<ans<<endl;
}
void solve(){
	cout<<n+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		if(n<=7) solven7();
		else if(m==1) solvem1();
		else if(m==2) solvem2();
		else solve();
	}
	return 0;
}
