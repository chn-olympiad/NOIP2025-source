#include<bits/stdc++.h>
using namespace std;
#define N 5009
#define ll long long
#define mod 998244353
ll qpow(ll a,ll b,ll p){
	ll r=1;
	while(b)(b&1)&&(r=r*a%p),a=a*a%p,b>>=1;
	return r;
}
#define inv(x) qpow(x,mod-2,mod)
int tid,T;
int n,m,a[N],l,r,L,R;
ll e2[N],C[N][N];
inline ll c(int n,int m){if(m<0||m>n)return 0;return C[n][m];}
ll ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&tid,&T);
	e2[0]=1;
	for(int i=1;i<=5000;++i)e2[i]=e2[i-1]*2%mod;
	C[0][0]=1;
	for(int i=1;i<=5000;++i){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;++j){
			C[i][j]=C[i-1][j-1]+C[i-1][j];
			if(C[i][j]>=mod)C[i][j]-=mod;
		}
	}
	while(T--){
		scanf("%d%d",&n,&m);
		
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		sort(a+1,a+n+1,greater<int>());a[n+1]=0;
		
		ans=0;
		for(l=1;l<=n;++l){
			r=1;
			for(int p=1;p<=n;++p){
				while(r<=n&&a[r]>=a[p]-a[l])++r;
				if(a[p]>=2*a[l]||a[p]<=a[l])continue;
				// a[l]+a[r]<a[p]<2*a[l]
				if(p<l){
					ans=(ans+c(l-2,(m-2)-(p-1))*e2[n-r+1])%mod;
				}
				else if(p>l){
					ans=(ans+c(l-1,2*(p-2)-(m-1))*e2[n-r+1])%mod;
				}
			}
			
		}
		ans=(e2[n]-ans+mod)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}

