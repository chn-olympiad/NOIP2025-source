#include<bits/stdc++.h>
#define ll long long
#define M 998244353
using namespace std;
int vis[5010];
ll dp[5010];
int w[5010];
ll a[5010];
int tsc,t;
int n,m;
ll s1(){
	int tm=m;
	ll res=0;
	while(1){
		int mxp=0,mxv=0;
		ll mxs=1e9;
		for(int i=1;i<=n;i++){
			if(vis[i]==0){
				if(w[i]==1&&a[i]*2>mxv){
					mxv=a[i]*2;
					mxp=i;
					mxs=1;
				}
				else if(w[i]==2&&a[i]>mxv){
					mxv=a[i];
					mxp=i;
					mxs=2;
				}
			}
		}
		if(tm<mxs) break;
		tm-=mxs;
		vis[mxp]=1;
		res+=a[mxp];
	}
	for(int i=1;i<=n;i++) vis[i]=0;
	return res;
}
ll s2(){
	dp[0]=0;
	for(int i=1;i<=m;i++) dp[i]=-1e9;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	}
	ll res=0;
	for(int i=0;i<=m;i++) res=max(res,dp[i]);
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&tsc,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		ll ans=1;
		for(int i=1;i<=n;i++) ans=(ans*2)%M;
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++) w[j]=1+((i>>j-1)&1);
			if(s1()!=s2()) ans=(ans+M-1)%M;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
10:13开写 
10:24写完 
11:00打个暴力 
11:30做法假了。。。 
12:55
*/
