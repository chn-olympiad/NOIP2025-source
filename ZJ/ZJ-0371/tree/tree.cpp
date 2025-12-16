#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef unsigned long long ull;
using ull=unsigned long long;
const int N=8e3+5;
const ll INF=1e18;
int t;
int n,m;
vector<vector<int> > adj(N);

int val[N],mex[N];
ull vis[N];
void dfs(int u,int p){
	vis[u]&=(~(1u<<val[u]));
	for(auto v:adj[u]){
		if(v!=p){
			dfs(v,u);
			vis[u]&=vis[v];
		}
	}
//	for(int i=0;i<=n;i++)
//		if(!(vis[u]&(1<<i))){
//			mex[u]=i;
//			break;
//		}
}
ll res=0;
int zeros=0;
void dfs2(int step){
	if(step>n){
		memset(vis,0xff,sizeof(vis));
		memset(mex,0,sizeof(mex));
		dfs(1,0);
		ll sum=0;
		for(int i=1;i<=n;i++){
			mex[i]=__builtin_ctz(vis[i]);
			sum+=mex[i];
		}
//		cout<<sum<<" ";
		res=max(res,sum);
		return;
	}
	
	if(step==n&&zeros==0){
		val[step]=0;
		zeros++;
		dfs2(step+1);
		zeros--;
		val[step]=-1;
	}
	
	for(int i=0;i<=n;i++){
		val[step]=i;
		if(i==0) zeros++;
		dfs2(step+1);
		if(i==0) zeros--;
		val[step]=-1;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		adj.assign(n+1,{});
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			adj[fa].push_back(i);
			adj[i].push_back(fa);
		}
		if(n<=7){
			res=0;
			memset(val,-1,sizeof(val));
			dfs2(1);
			cout<<res<<"\n";
		}
	}
	return 0;
}
