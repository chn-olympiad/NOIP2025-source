#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int n;
ll m,ans,x[N],y[N],dp[N];
bool A(){
	for(int i=1;i<=n;i++){
		if(x[i]!=y[i]) return 0;
	}
	return 1;
}
bool B(){
	for(int i=1;i<=n;i++){
		if(x[i]<y[i]) return 0;
	}
	return 1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
	}
	if(A()){
		ll mi=9e18;
		for(int i=1;i<=n;i++){
			mi=min(mi,x[i]);
		}
		printf("%lld",m/mi);
	}else if(n<=1000&&m<=10000){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				for(int k=1;;k++){
					ll cnty=k/2;
					ll cntx=k-cnty;
					ll sum=cntx*x[i]+cnty*y[i];
					if(sum>j) break;
					dp[j]=max(dp[j],dp[j-sum]+k);
					//printf("!%d %d %d %lld\n",i,j,k,dp[i][j]);
				}
			}
		}
		for(int i=0;i<=m;i++){
			ans=max(ans,dp[i]);
		}
		printf("%lld",ans);
	}else{
		ll mi=9e18,mii=9e18;
		for(int i=1;i<=n;i++){
			mi=min(mi,x[i]);
			mii=min(mii,x[i]+y[i]);
		}
		ans+=m/mii;
		m-=m/mii*mii;
		ans+=m/mi;
		printf("%lld",ans);
	}
	return 0;
}
