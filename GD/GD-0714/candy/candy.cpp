#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=1e4+10;//m 元钱买糖果
const int N=1e3+10;//n 种糖果
 
ll n,m;
ll a[N],b[N];

bool A=1;
ll dp[M];//m 元钱买的最大糖果数 

ll ans;
ll f[N][M]; 
ll  dfs(ll id,ll mon){//剩 mon元 
	if(mon<=0 || id>n){
		return 0;
	}
	if(f[id][mon]!=-1)return f[id][mon];
	for(ll i=0;i<=mon/min(a[id],b[id])+1;i++){//买i个 
		ll bn=i/2,an=i-i/2;
		if(a[id]*an+b[id]*bn<=mon){
			f[id][mon]=max(f[id][mon],dfs(id+1,mon-(a[id]*an+b[id]*bn))+i);
		}
	}
	return f[id][mon];
} 

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i]>>b[i]; 
		if(a[i]!=b[i])A=0;
	}
	
	if(A){
		
	for(ll i=1;i<=n;i++){
		for(ll j=a[i];j<=m;j++){
			dp[j]=max(dp[j],dp[j-a[i]]+1);
		}
	}
	cout<<dp[m];
	return 0;
		
	}
	
	for(ll i=0;i<=N;i++){
		for(ll j=0;j<=M;j++){
			f[i][j]=-1;
		}
	}
	cout<<dfs(1,m);
	return 0;
} 
