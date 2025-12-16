#include<bits/stdc++.h> 
using namespace std;

const int N=8005,S=1<<20,INF=1e9;
int n,m,ans,mx,tmp[20][S],dp[20][S],dep[N],p[N];
vector<int>E[N]; 
void dfs(int now){
	if(E[now].empty()){
		for(int i=1;i<n;++i) dp[now][1<<i]=0;
		dp[now][1]=1;
		return;
	}
	for(int i=0;i<n;++i) tmp[now][1<<i]=0;
	for(int j:E[now]){
		dfs(j);
		for(int s=1;s<=mx;++s)
			for(int k=1;k<=mx;++k) dp[now][s|k]=max(dp[now][s|k],tmp[now][s]+dp[j][k]);
		for(int s=1;s<=mx;++s) tmp[now][s]=dp[now][s],dp[now][s]=-INF;
	}
	for(int s=1,pos;s<=mx;++s){
		dp[now][s]=tmp[now][s],tmp[now][s]=-INF;
		for(pos=0;(1<<pos)&s;++pos);
		dp[now][s]+=pos;
		ans=max(ans,dp[now][s]);
	}
}
inline void solve(){
	memset(dp,-0x3f,sizeof(dp));
	cin>>n>>m,ans=1;
	mx=(1<<n)-1;
	for(int i=1;i<=n;++i) E[i].clear();
	for(int i=2;i<=n;++i){
		cin>>p[i];
		E[p[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	memset(tmp,-0x3f,sizeof(tmp));
	int _;
	cin>>_;
	while(_--) solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
5 2
1 1 2 2

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
