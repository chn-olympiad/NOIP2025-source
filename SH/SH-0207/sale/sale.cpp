#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+5,mod=998244353;
ll gain,dp[N],c,T,n,m,ans;
int a[N],w[N];
struct node{
	double xj;int i;
}xjb[N];
void sortt(int k){
	for(int i=k;i>=2;i--){
		int j=i-1;
		if(xjb[j].xj==xjb[i].xj){
			if(a[xjb[j].i]==a[xjb[i].i]){
				if(xjb[j].i<xjb[i].i)
					swap(xjb[i],xjb[j]);
			}
			else if(a[xjb[j].i]<a[xjb[i].i])
				swap(xjb[i],xjb[j]);
		}
		else if(xjb[j].xj<xjb[i].xj)swap(xjb[j],xjb[i]);
	}
}
void solve(int k,int W){
	node xx[N];
	for(int i=1;i<k;i++)xx[i]=xjb[i];
	memset(dp,0,sizeof(dp));
	xjb[k]={(double)(a[k])/W,k};
	
	w[k]=W;
	sortt(k);
	//for(int i=1;i<=k;i++)
		//cout<<xjb[i].xj<<' ';
	//cout<<"\n";
	for(int i=1;i<=k;i++)
		for(int j=m;j>=w[i];j--)
			dp[j]=max(dp[j],(dp[j-w[i]]+a[i]))%mod;
	ll M=0,gain=0;
	for(int i=1;i<=k;i++){
		//printf("i:%d xjb:%d %1.f w:%d M:%d gain:%lld\n",i,xjb[i].i,xjb[i].xj,w[xjb[i].i],M,gain);
		if(w[xjb[i].i]+M<=m)gain=(gain+a[xjb[i].i])%mod,M=(M+w[xjb[i].i])%mod;
	}
	//printf("K:%d W:%d M:%d dp:%lld gain:%lld\n",k,W,M,dp[m],gain);
	if(dp[m]==gain){
		if(k==n){
			ans=(ans+1)%mod;
		}
		else solve(k+1,1),solve(k+1,2);
	}
	for(int i=1;i<k;i++)xjb[i]=xx[i];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
		ans=0;
		scanf("%lld %lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		solve(1,1),solve(1,2);
		printf("%lld\n",ans);
	}
	return 0;
}
