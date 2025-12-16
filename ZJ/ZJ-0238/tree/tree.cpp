#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=8010;
int dp[MAXN][MAXN],p[MAXN],n,m,w[MAXN],h[MAXN];
pair<ll,ll>plan[MAXN*2][2];
vector<int>G[MAXN];
void pushup(int u){
	memset(plan,0,sizeof(plan));
	ll maxv=-1,maxw=-1;
	for(int v:G[u]){
		for(int i=0;i<w[v];i++){
			if(maxv==-1||dp[v][i]>maxv){
				maxv=v;
				maxw=i;
			}
		}
		w[u]+=w[v];
	}
	ll cnt=0;
	for(int v:G[u]){
		if(v!=maxv){
			plan[cnt][0]={0,dp[v][0]};
			plan[cnt][1]={w[v],0};
			cnt++;
		}
	}
	for(int i=0;i<cnt;i++){
		for(int j=w[u];j>=0;j--){
			if(j>=plan[i][1].first)dp[u][j]=max(dp[u][j-plan[i][0].first]+plan[i][0].second,dp[u][j-plan[i][1].first]+plan[i][1].second);
			else dp[u][j]+=plan[i][0].second;
		}
	}
	for(int i=w[u];i>=0;i--){
		if(i>maxw)
	}
//	h[p[u]]=max(h[p[u]],h[u]+1);
//	for(int i=w[u]-1;i>=0;i--){
//		dp[u][i+1]=max(dp[u][i+1],dp[u][i]+i+1);
//	}
////	for(int i=0;i<=w[u];i++){
////		dp[u][0]=max(dp[u][0],dp[u][i]);
////	}
//	clog<<u<<'\n'<<dp[u][0]<<' ';
//	for(int i=1;i<=w[u];i++)clog<<dp[u][i]<<' ';
//	clog<<'\n';
//	if(u==1){cout<<dp[u][0]<<'\n';return;}
//	memset(plan,0,sizeof(plan));
//	for(int i=0;i<=w[p[u]]-1;i++){
//		for(int j=0;j<=w[u];j++){
//			plan[i+j]=max(plan[i+j],dp[p[u]][i]+dp[u][j]);
//		}
//	}
//	w[p[u]]+=w[u];
//	for(int i=0;i<=w[p[u]]-1;i++){
//		dp[p[u]][i]=plan[i];
////		clog<<plan[i]<<' ';
//	}
////	clog<<'\n';
}
void solve(){
	for(int i=1;i<MAXN;i++){
		w[i]=1;
	}
	memset(dp,0,sizeof(dp));
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		G[p[i]].push_back(i);
	}
	for(int i=n;i>=1;i--){
		pushup(i);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)solve();
	return 0;
}
