#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll n,m,x[N],y[N],dp1[1009][10009],dp2[1009][10009],a[N],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(ll i=1;i<=n;i++) scanf("%lld %lld",&x[i],&y[i]);
	if(n<=1000&&m<=10000){
		for(ll i=1;i<=n;i++)
			for(ll j=0;j<=m;j++){
				if(j<x[i]+y[i]) dp1[i][j]=dp1[i-1][j];
				else dp1[i][j]=max(dp1[i-1][j],dp1[i][j-(x[i]+y[i])]+2);
			} 
		for(ll j=0;j<=m;j++) dp2[0][j]=dp1[n][j];
		for(ll i=1;i<=n;i++)
			for(ll j=0;j<=m;j++){
				if(j<x[i]) dp2[i][j]=dp2[i-1][j];
				else dp2[i][j]=max(dp2[i-1][j],dp2[i-1][j-x[i]]+1);
			}
		for(ll j=0;j<=m;j++) ans=max(ans,dp2[n][j]);
		printf("%lld",ans);
	}
	else{
		ll val=2e9;
		for(ll i=1;i<=n;i++) val=min(val,x[i]+y[i]);
		for(ll i=1;i<=n;i++) a[i]=x[i];
		sort(a+1,a+n+1);
		ll flag; 
		for(ll i=1;i<=n;i+=2){
			if(i==n){
				flag=i;
				break;
			}
			if(a[i]+a[i+1]<val&&m>=a[i]+a[i+1]){
				ans+=2;
				m-=(a[i]+a[i+1]);
			}
			else{
				flag=i;
				break;
			}
		}
		ans+=(m/val)*2;
		m%=val;
		while(a[flag-1]+m>=val){
			ans++;
			m=a[flag-1]+m-val;
			flag--;
		}
		while(a[flag]<=m){
			m-=a[flag];
			flag++;
			ans++;
		}
		printf("%lld",ans);
	}
	return 0;
}
