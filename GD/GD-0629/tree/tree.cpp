#include<bits/stdc++.h>
using namespace std;

const int N=8e3+3;
int t,p[N],dep[N];
int h[N],cnt;
int ne[N],to[N];
int siz[N],dp[N];
bool isl[N];

void add(int u,int v){
	to[++cnt]=v;
	ne[cnt]=h[u];
	h[u]=cnt;
}

void dfs(int u,int fa){
	siz[u]=1;
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		if(v==fa) continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
	if(siz[u]==1) isl[u]=1;
}

void dfs2(int u,int fa){
	deque<int> dq;
	int mx=0;
	for(int i=h[u];i;i=ne[i]){
		int v=to[i];
		mx=max(mx,siz[v]);
		if(dq.empty()) dq.push_back(v);
		else{
			if(siz[v]<siz[dq.back()]) dq.push_back(v);
			else if(siz[v]>siz[dq.front()]) dq.push_front(v);
		}
	}
	while(!dq.empty()){
		int v=dq.front();
		dq.pop_front();
		dfs2(v,u);
		bool one=0;
		if(!dp[v]) dp[v]=1;
		//if(one==0&&dp[v]==0) dp[v]=1,one=1;
		//if(dp[v]) one=1;
		//if(one&&isl[v]&&u!=1) dp[v]=0;
		dp[u]+=dp[v];
	}
	dp[u]+=mx+1; 
}

void clear(){
	cnt=0;
	memset(dp,0,sizeof(dp));
	memset(siz,0,sizeof(siz));
	memset(isl,0,sizeof(isl));
	memset(h,0,sizeof(h));
}

void solve(){	
	clear();
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		add(p[i],i);
	}
	dfs(1,0);
	dfs2(1,0);
	cout<<dp[1]<<'\n';
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--) solve();
	return 0;
}
