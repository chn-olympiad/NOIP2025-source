#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define ll long long
#define N 100005
using namespace std;
struct inf{
	ll x,y;
}a[N];
ll n,m,ans,dp[1003][10004];
bool tsA;
ll dfsplus(ll p,ll sum,ll sl){
	if(p>n||sum==m)return sl;
	if(dp[p][sum]!=-1)
		return dp[p][sum];
	for(int i=1;i<=m;i++){
		 ll tx=(i+1)/2,ty=i/2;
		tx*=a[p].x,ty*=a[p].y;
		if(sum+tx+ty<=m)
			dp[p][sum]=max(dp[p][sum],
			dfsplus(p+1,sum+tx+ty,sl+i));
		else break;
	}
	return dp[p][sum];
}
void dfs(ll p,ll sum,ll sl){
	if(p>n||sum==m){
		ans=max(ans,sl);
		return;
	}
	for(int i=1;i<=m;i++){
		ll tx=(i+1)/2,ty=i/2;
		tx*=a[p].x,ty*=a[p].y;
		if(sum+tx+ty<=m)
			dfs(p+1,sum+tx+ty,sl+i);
		else return;
	}
}
int main(){
	IOS;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)tsA=1;
	}
	if(tsA==0){
		ll mi=INT_MAX;
		for(int i=1;i<=n;i++)mi=min(mi,a[i].x);
		cout<<m/mi;
		return 0;
	}
	if(n==1){
		cout<<m/(a[1].x+a[1].y);
		return 0;
	}
	if(n==2){
		ll tx=a[1].x+a[1].y,ty=a[2].x+a[2].y;
		if(tx<=ty)
			ans=max((m-a[2].x)/tx*2+1,m/tx*2);
		else ans=max((m-a[1].x)/ty*2+1,m/ty*2); 
		cout<<ans;
		return 0;
	}
	if(n<=10){
		dfs(1LL,0LL,0LL);
		cout<<ans;
		return 0;
	}
	if(m<=10000){
		for(int i=0;i<=n;i++)
			for(int j=0;j<=m;j++)dp[i][j]=-1;
		cout<<dfsplus(1LL,0LL,0LL);
		return 0;
	}
	
	return 0;
}
