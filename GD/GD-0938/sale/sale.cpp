#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
#define vc vector
#define mpr make_pair
#define FT first
#define SD second
const int inf=0x3f3f3f3f;
const int N=5e3+5;
const int md=998244353;
ll t,n,m,a[N],c;
ll ans,mx;
ll qpow(ll a,ll b){
	ll x=1;
	a%=md;
	while(b){
		if(b&1) x=x*a%md;
		a=a*a%md;
		b>>=1;
	}
	return ans;
}
ll fact[N],inv[N],invf[N];
void init(){
	fact[1]=inv[1]=invf[1]=invf[0]=1;
	for(int i=2;i<N;i++){
		fact[i]=fact[i-1]*i%md;
		inv[i]=(-1ll*inv[md%i]*(md/i)%md+md)%md;
		invf[i]=invf[i-1]*inv[i]%md;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	if(c>=7&&c<=9||c>=14&&c<=15){
		init();
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			sort(a+1,a+1+n);
			ll c1=upper_bound(a+1,a+1+n,a[1])-a-1;
			if(c1!=1){
				printf("%lld\n",fact[c1]*invf[2]%md*invf[c1-2]%md*qpow(2,n-2));
			}
		}
	}
	return 0;
}
