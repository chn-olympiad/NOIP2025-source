#include<bits/stdc++.h>
using namespace std;
#define int long long
#define sc(a) scanf("%lld",&a)
#define scan(a,b) scanf("%lld%lld",&a,&b)
#define put(a) printf("%lld\n",a)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
const int mod=998244353;
int n,m,k,t,cnt,ans,s;
const int N=1e4+10;
const int inf=1e18+2;
int a[N],b[N];
int fac[N],inv[N],f[N];
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
bool cmp(int a,int b){
	return a>b;
}
int C(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
	ans=0;
	scan(n,m);
	rep(i,1,n){
		sc(a[i]);
	}
	sort(a+1,a+n+1,cmp);
	rep(i,1,n){
		b[i]=-a[i];
	}
	b[n+1]=1;

	
	
	rep(i,1,n){
		k=0;
		per(j,i-1,1){
			if(a[j]>=a[i]*2){	
				k=j;
				break;
			}
		}

		
		per(j,i-1,k+1){
			if(a[i]==a[j])continue;
			cnt=C(k+i-j-1,m-2-(j-(k+1)+k));
			int t=upper_bound(b+i+1,b+n+1+1,-a[j]+a[i])-b;
			s=cnt*f[n-t+1]%mod;
			ans=(ans+s)%mod;
			
			cout<<i<<j<<" "<<f[n-t+1]<<" "<<s<<endl;

		}
		
	}
	put((f[n]-ans+mod)%mod);
}
int T;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	sc(t);
	sc(T);
	f[0]=1;
	fac[0]=1;
	rep(i,1,N-1){
		f[i]=f[i-1]*2%mod;
	}
	rep(i,1,N-1){
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-1]=qpow(fac[N-1],mod-2);
	per(i,N-1,1){
	
		inv[i-1]=inv[i]*(i)%mod;
	}
	T=1;

	while(T--){
		solve();
	}

	

	return 0;
}
