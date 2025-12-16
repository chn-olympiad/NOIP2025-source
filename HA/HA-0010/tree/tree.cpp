#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
//bool st;
int T,n,m,f;
int idx,ver[N],nxt[N],hd[N];
void add(int x,int y){
	idx++;
	ver[idx]=y;
	nxt[idx]=hd[x];
	hd[x]=idx;
	return;
}
map<int,int> dp[N],tmp;
void dfs(int x){
	dp[x].clear();
	dp[x][0]=0;
	for(int j=hd[x];j;j=nxt[j]){
		int y=ver[j];
		dfs(y);
		tmp.clear();
		for(auto s:dp[x]){
			for(auto p:dp[y]){
				int t=s.first|p.first;
				tmp[t]=max(tmp[t],s.second+p.second);
			}
		}
		swap(dp[x],tmp);
	}
	tmp.clear();
	for(auto s:dp[x]){
		for(int i=0;i<n;i++){
			int t=s.first|(1<<i);
			tmp[t]=max(tmp[t],s.second);
		}
	}
	swap(dp[x],tmp);
	for(auto s:dp[x]){
		dp[x][s.first]+=__lg((~s.first)&(s.first+1));
	}
	return;
}
void solve(){
	cin>>n>>m;
	idx=0;
	memset(hd,0,sizeof(hd));
	for(int i=2;i<=n;i++){
		cin>>f;
		add(f,i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		ans=max(ans,dp[1][i]);
	}
	cout<<ans<<"\n";
	return;
}
//bool ed;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}