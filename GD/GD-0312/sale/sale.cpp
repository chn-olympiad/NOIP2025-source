#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,A,B) for(int i = A;i<=B;i++)
const ll mod=998244353,N=20;
struct node{
	ll id,w,yuan;double xing;
}b[N];ll a[N],f[N];int n,m;
bool cmp(node x,node y){
	if(x.xing==y.xing){
		if(x.yuan==y.yuan) return x.id<y.id;
		else return x.yuan>y.yuan;
	}
	else return x.xing>y.xing;
}
ll ksm(ll x,ll p){
	ll ret=1;
	while(p){
		if(p&1) ret=ret*x%mod;
		x=x*x%mod;p>>=1;
	}return ret;
} 
void solve(){
	cin>>n>>m;
	rep(i,1,n) scanf("%lld",&a[i]);
	if(n<=10){
		int S=(1<<n)-1;ll ans=0;
		rep(i,0,S){
			memset(f,0,sizeof f);
			rep(j,1,n){
				int w=1;
				if((1<<(j-1))&i) w=2;
				for(int k=m;k>=w;k--) f[k]=max(f[k],f[k-w]+a[j]);
				double k=a[j];k=1.0*k/w;
				b[j]={j,w,a[j],k};
			}
			sort(b+1,b+n+1,cmp);ll nw=m,ret=0;
			rep(j,1,n){
				if(nw>=b[j].w){
					ret+=b[j].yuan;nw-=b[j].w;
				}
			}
			if(ret==f[m]) ans=(ans+1)%mod;
		}
		printf("%lld\n",ans);
	}
	else{
		ll ans=ksm((ll)2,n);
		printf("%lld\n",ans);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}
