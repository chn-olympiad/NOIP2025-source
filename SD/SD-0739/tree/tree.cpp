#include<vector>
#include<cstdio>
#include<iostream>
#define int long long
using namespace std;
const int N=2e5+5,INF=1e9;
vector<int> to[N];
int ts,n,m,p[N],f[N],nm[N],t[N],ans,qz;
void dfs_qz(int x){
	t[f[x]]=1;
	for(auto v:to[x]){
		dfs_qz(v);
	}
}
void dfs_tree(int x){
	for(auto v:to[x]){
		dfs_tree(v);
	}
	for(int i=1;i<=n;i++){
		t[i]=0;
	}
	dfs_qz(x);
	for(int i=0;i<=n;i++){
		if(t[i]==0){
			nm[x]=i;
			break;
		}
	}
}
void dfs(int xth){
	if(xth==n+1){
		qz=0;
		dfs_tree(1);
		for(int i=1;i<=n;i++){
			qz+=nm[i];
		}
		ans=max(ans,qz);
		return;
	}
	for(int i=0;i<=n;i++){
		f[xth]=i;
		dfs(xth+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ts;
	while(ts--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			to[p[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
//I can't fix it......
