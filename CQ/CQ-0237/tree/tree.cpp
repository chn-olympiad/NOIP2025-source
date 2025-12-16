#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m;
int h[8010],e[16010],ne[16010],idx;
int a[10];
int dp[15][1<<13];
int d[1<<13];
int siz[8010];
void add(int a,int b){
	idx++;
	e[idx]=b;
	ne[idx]=h[a];
	h[a]=idx;
}
int getmex(int s){
	for(int i=0;;i++){
		if((s>>i)&1){
			
		}
		else{
			return i;
		}
	}
}
void dfs(int u,int fa){
	siz[u]=1; 
	for(int i=0;i<(1<<n);i++){
		dp[u][i]=-0x3f3f3f3f;
	}
	for(int i=0;i<n;i++){
		dp[u][1<<i]=getmex(1<<i);
	}
	for(int i=h[u];i;i=ne[i]){
		int v=e[i];
		if(v==fa)continue;
		dfs(v,u);
		for(int i=0;i<(1<<n);i++){
			d[i]=-0x3f3f3f3f;
		}
		for(int s1=0;s1<(1<<n);s1++){
			if(dp[u][s1]<0)continue;
			for(int s2=0;s2<(1<<n);s2++){
				if(dp[v][s2]<0)continue;
				d[s1|s2]=max(d[s1|s2],dp[u][s1]+dp[v][s2]-getmex(s1)+getmex(s1|s2));
			}
		}
		for(int i=0;i<(1<<n);i++){
			dp[u][i]=d[i];
		}
		siz[u]+=siz[v];
		
//		int id=0;
//		for(int i=1;i<(1<<n);i++){
//			if(dp[u][i]>dp[u][id]){
//				id=i;
//			}
//		}
		//cerr<<id<<endl;
	}
//	int id=0;
//	for(int i=1;i<(1<<n);i++){
//		if(dp[u][i]>dp[u][id]){
//			id=i;
//		}
//	}
//	cerr<<"u:"<<u<<" "<<id<<endl;
//	cout<<"siz:"<<siz[u]<<endl;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int f;
		cin>>f;
		add(i,f);
		add(f,i);
	}
	if(n<=13){
		dfs(1,0);
		int res=0;
		int id=0;
		for(int i=0;i<(1<<n);i++){
			res=max(res,dp[1][i]);
			if(dp[1][i]>dp[1][id])id=i;
		}
		cout<<res<<"\n";
		//cerr<<"id:"<<id<<endl;
	}
	else{
		
	}
	for(int i=1;i<=n;i++)h[i]=0;
	idx=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int tt;
	cin>>tt;
	while(tt--)solve();
	return 0;
}
