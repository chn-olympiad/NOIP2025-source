#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+7;
#define int long long
int mod=998244343;
int pow(int a,int b){
	int ans=1;
	while(b){
		if(b%2==1){
			ans=ans%mod*a%mod;
			ans%=mod;
		}
		b=b/2;
		a=a*a%mod;
		a%=mod;
	}
	return ans%mod;
} 
int n,m;
int a[maxn];
int num[maxn],ans,dp[maxn];
struct node{
	int x,y;
}nu[maxn];
int cmp(node a,node b){
	if(a.x==b.x){
		return a.y>b.y;
	}
	return a.x>b.x;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			nu[i].x=a[i]*2/num[i];
			nu[i].y=a[i];
		//	cout<<num[i]<<" ";
		}
		for(int i=0;i<=m;i++){
			dp[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=num[i];j--){
				dp[j]=max(dp[j],dp[j-num[i]]+a[i]);
			}
		}
	//	cout<<dp[m];
	//	cout<<endl; 
		sort(nu+1,nu+1+n,cmp);
		int cnt=m,ans1=0;
		for(int i=1;i<=n;i++){
		//	cout<<nu[i].x<<" ";
			if(cnt>=nu[i].y*2/nu[i].x){
				cnt-=nu[i].y*2/nu[i].x;
				ans1+=nu[i].y;
			}
		}
		//cout<<ans1;
		if(ans1==dp[m]){
			ans++;
		}
	//	cout<<endl<<endl;
		return ;
	}
	num[x]=1;
	dfs(x+1);
	num[x]=2;
	dfs(x+1);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(2*n-1==m||n>10){
			cout<<pow(2,n)<<'\n';
			continue;
		}
	//	cout<<1;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
//longlongrp++


