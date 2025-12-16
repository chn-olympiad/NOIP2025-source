#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 19
int dp[N][1<<N]; 
vector<int> g[N];
int szz[N];
int T;
int n,m;
int len[1<<N];
int col[N];
int ans,res;
int calc(int u){
	//cout<<u<<'\n';
	int p=g[u].size();
	int r=0;
	for(int i=0;i<p;++i){
		int v=g[u][i];
		r|=calc(v);
	}
	r|=(1<<col[u]);
	ans+=len[r];
	return r;
}
void dfs(int nw){
	if(nw==n+1){
		ans=0;
		//cout<<"qwq";
		calc(1);
		
		res=max(res,ans);
		return;
	}
	for(int i=0;i<=n-1;++i){
		col[nw]=i;
		dfs(nw+1);
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int i=0;i<(1<<18);++i){
		int r=(i&(-i));
		int li=0;
		for(int j=0;j<18;++j){
			if(i>>j&1) ++li;
			else break;
		}
		len[i]=li;	
	}
	cin>>T;
	
	while(T--){
		res=0;
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			int x;
			cin>>x;
			g[x].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;++i){
			while(g[i].size()){
				g[i].pop_back();
			}
		}
		cout<<res<<'\n';
	}
	return 0;
} 
