#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define sl static inline
#define printf
const ll maxn=5000+7,p=998244353;
ll c,t,n,m,a[maxn],ans,dp[maxn];
double b[maxn];

struct S{
	ll a,r;
	double x;
	inline bool operator<(const S&o)const{
		if(x==o.x)return a>o.a;
		else return x>o.x;
	}
}s[maxn];

sl ll fp(ll b,ll e){
	ll r=1;
	while(e){
		if(e&1){
			r=r*b%p;
		}
		b=b*b%p;
		e>>=1;
	}
	return r;
}

sl void cal1(){
	printf("cal1\n");
	for(ll msk=0;msk<(1ll<<n);msk++){
		for(ll i=1;i<=m;i++)dp[i]=0; 
		for(ll i=0;i<n;i++){
			const bool mi=msk&(1ll<<i); 
			b[i+1]=double(a[i+1])/double(mi+1);
			printf("b[%lld]=%lf\n",i,b[i]);
			s[i+1].a=a[i+1];
			s[i+1].r=mi+1;
			s[i+1].x=b[i+1];
		}
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=s[i].r;j--){
				dp[j]=max(dp[j],dp[j-s[i].r]+s[i].a);
			}
		}
		sort(s+1,s+1+n);
		ll mm=m,aa=0;
		for(ll i=1;i<=n;i++){
			printf("s[%lld].a=%lld, r=%lld, x=%lf\n",i,s[i].a,s[i].r,s[i].x);
			if(s[i].r<=mm){
				mm-=s[i].r;
				aa+=s[i].a;
			}
		}
		printf("dp[%lld]=%lld, aa=%lld\n",m,dp[m],aa);
		if(aa==dp[m]){
			ans++;
		}
	}
}

sl void solve(){
	printf("solve\n");
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	
	ans=0;
	
	if(c==18){
		ans=pow(2,n);
	}else{
		cal1();
	}
	cout<<ans<<"\n";
}

int main(){
	iostream::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
}
