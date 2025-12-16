#include<bits/stdc++.h>
#define for1(i,a,b) for(int (i)=(a);i<=(b);i++)
#define for2(i,a,b) for(int (i)=(a);i<(b);i++)
#define for3(i,a,b) for(int (i)=(a);i>=(b);i--)
#define for4(i,a) for(int (i):(a))
#define ll long long
#define ull unsigned long long
#define puba push_back
#define pii pair<int,int>
#define mem(a,b) memset((a),(b),sizeof(a))
using namespace std;
const int N=16;
int T,n,m,x;
vector<int>v[N];
int dp[N][1<<N],nw[1<<N],siz[N];
int get(int x){
	for1(i,0,n)
		if(!((x>>i)&1)) return i;
	return 0;
}
void dfs(int u){
	siz[u]=1;
	for2(i,0,n) dp[u][1<<i]=0;
	for4(to,v[u]){
		dfs(to);
		mem(nw,-1);
		for2(i,0,1<<n){
			if(dp[u][i]==-1) continue;
			for2(j,0,1<<n){
				if(dp[to][j]==-1) continue;
				nw[i|j]=max(nw[i|j],dp[u][i]+dp[to][j]);
			}
		}
		siz[u]+=siz[to];
		for2(i,0,1<<n) dp[u][i]=nw[i];
//		for1()
	}
	for2(i,0,1<<n){
		if(dp[u][i]==-1) continue;
		dp[u][i]+=get(i);
	}
	
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		mem(dp,-1);
		for1(i,1,n) v[i].clear();
		cin>>n>>m;
		for1(i,2,n){
			cin>>x;
			v[x].puba(i); 
		}
		dfs(1);
		int maxx=0;
		for2(i,0,1<<n) maxx=max(maxx,dp[1][i]);
		cout<<maxx<<"\n";
	}
	
	return 0;
}
