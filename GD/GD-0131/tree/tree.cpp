#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=8e3+10;
int n,m;
int T;
int f[M];
int ans=0;
vector<int>G[M];
void add(int u,int v){
	G[u].push_back(v);
} 
int pd[M];
void solve(int u){
	pd[f[u]]=1;
	for(int v:G[u]){
		solve(v);
	}
}
int count(){
	int res=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++)pd[j]=0;
		solve(i);
		for(int j=0;j<=n;j++){
			if(!pd[j]){
				res+=j;
				break;
			}
		}
	}
	return res;
}
void dfs(int u){
	if(u==n+1){
		ans=max(ans,count());
		return;
	}
	for(int i=0;i<n;i++){
		f[u]=i;
		dfs(u+1);
	}
}
int dep[M];
vector<int>dp[M];
void init(int u){
	dp[dep[u]].push_back(u);
	for(int v:G[u]){
		dep[v]=dep[u]+1;
		init(v);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=0;i<M;i++)G[i].clear();
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			add(x,i);
		}
		if(m==2){
			for(int i=0;i<M;i++)dp[i].clear(); 
			int res=0;
			init(1);
			int maxx=0,id=0;
			for(int u:dp[1]){
				if(G[u].size()>maxx){
					maxx=G[u].size();
					id=u;
				}
			}
			res=maxx+2+maxx+2;
			for(int u:dp[1]){
				if(u!=id){
					if(G[u].size()==0)res++;
					else res+=G[u].size()+2;
				}
			}
			cout<<res<<endl;
		}else if(n<=7){
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
