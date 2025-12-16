#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5,M=998244353;
ll n,m,t;
ll a[N],dp[N];
struct st{
	double a;
	ll w;
};
st b[N];
bool cmp(st x,st y){
	return x.a>y.a;
}
ll f(ll x,ll y){
	ll ret=1,xx=x;
	while(y){
		if(y&1){
			ret=(ret*xx)%M;
		}
		y>>=1;
		xx=(xx*xx)%M;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	while(t--){
		ll ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ll bb=1;
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				bb=0;
				break;
			}
		}
		if(bb==1){
			f(2,n);
		}else{
			for(int i=0;i<(1<<n);i++){
			ll x=i,mm=m;
			for(int j=1;j<=n;j++){
				if(x&1){
					b[j].a=a[j];
					b[j].w=1;
				}else{
					b[j].a=a[j]*1.0/2*1.0;
					b[j].w=2;
				}
				x>>=1;
			}
			sort(b+1,b+n+1,cmp);
			x=i;
			ll ans1=0;
			for(int j=1;j<=n;j++){
				if(mm==0)break;
				if(b[j].w==1){
					if(mm>=1){
						mm--;
						ans1+=b[j].a;
					}
				}else{
					if(mm>=2){
						mm-=2;
						ans1+=(b[j].a*2.0);
					}
				}
				x>>=1;
			}
			x=i;
			memset(dp,0,sizeof(dp));
			for(int j=1;j<=n;j++){
				if(x&1){
					for(int k=m;k>=1;k--){
						dp[k]=max(dp[k-1]+a[j],dp[k]);
					}
				}else{
					for(int k=m;k>=2;k--){
						dp[k]=max(dp[k-2]+a[j],dp[k]);
					}
				}
				x>>=1;
			}
//			cout<<ans1<<' '<<dp[m]<<endl;
			if(ans1==dp[m])ans++;
		}
		cout<<ans<<endl;
		}
	}
	return 0;
} 
