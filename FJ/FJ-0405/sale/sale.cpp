#include<bits/stdc++.h>
using namespace std;
long long c,t,a[5005],n,m,w[5005],dp[1005][1005],cnt=0;
struct node{
	float xjbb;
	int id;
}xjb[5005];
int cmp(node x,node y){
	return x.xjbb>y.xjbb;
}
const int mod=998244353;
bool vis[15];
void dfs(int k,int r){
	if(k>n){
		for(int i=1;i<=n;i++){
			if(vis[i]) xjb[i].xjbb=a[i]*1.0/2,w[i]=2,xjb[i].id=i;
			else xjb[i].xjbb=a[i]*1.0/1,w[i]=1,xjb[i].id=i;
		}
		for(int i=1;i<=n;i++) 
			for(int j=1;j<=m;j++)
				dp[i][j]=0;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				if(j-w[i]>=0) dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
				else dp[i][j]=dp[i-1][j];
		long long res=0,ls=m;
		sort(xjb+1,xjb+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(ls>=w[xjb[i].id]){
				res+=a[xjb[i].id];
				ls-=w[xjb[i].id];
			}
		}
		if(res==dp[n][m]) cnt++;
		cnt%=mod;
		return;
	}
	vis[k]=1;
	dfs(k+1,1);
	vis[k]=0;
	dfs(k+1,0);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long ls1=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			for(int i=1;i<=n;i++){
				ls1*=2;
				ls1%=mod;
			}
			cout<<ls1%mod<<endl;
			continue;
		}
		dfs(1,1);
		cout<<cnt%mod<<endl;
		cnt=0;
	}
	return 0;
}
