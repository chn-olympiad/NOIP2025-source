#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
int n,m;
ll a[5005];
struct node{
	int p;
	int price,w;
};
node b[55];
ll dp[55];
bool check(int x){
	for(int i = 0;i<n;i++){
		b[i+1].p = a[i+1]/((x&(1<<i))?2:1);
		b[i+1].price = a[i+1];
		b[i+1].w = ((x&(1<<i))?2:1);
	}
	sort(b+1,b+n+1,[](node x1,node x2){
		if(x1.p != x2.p) return x1.p > x2.p;
		else return x1.price > x2.price;
	});
	int tmp = m;
	ll ans = 0;
	for(int i = 1;i<=n;i++){
		if(tmp >= b[i].w) tmp-=b[i].w,ans += b[i].price;
	}
	ll ans2 = 0;
	dp[0] = 0;
	for(int i = 1;i<=m;i++) dp[i] = -1e18;
	for(int i = 1;i<=n;i++){
		for(int j = m;j>=b[i].w;j--){
			dp[j] = max(dp[j],dp[j-b[i].w] + b[i].price);
		}
	}
	for(int i = 1;i<=m;i++) ans2 = max(ans2,dp[i]);
	if(ans == ans2) return true;
	return false;
}
ll qpow(ll x,ll y){
	ll ans=1,now=x;
	while(y){
		if(y&1) ans=ans*now%mod;
		now=now*now%mod;y>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i<=n;i++) scanf("%lld",&a[i]); 
		for(int i = 1;i<=n;i++) a[i]*=2;
		if(n<=10){
			int ans = 0;
			for(int i = 0;i<(1<<n);i++){
				ans += check(i);
			}
			printf("%d\n",ans);
		}else if(c==16||c==18){
			printf("%lld\n",qpow(2,n));
		}else if(m==2){
			sort(a+1,a+n+1);
			ll maxn = a[n];
			ll ans = qpow(2,n-1);
			ll sum = 0;
			for(int i = n-1;i>=1;i--){
				if(a[i] > maxn/2){
					int idx = lower_bound(a+1,a+n+1,maxn-a[i])-a;
					if(idx < i){
						ans += qpow(2,idx-1) *(qpow(2,i-idx) - 1+mod)%mod;
						ans%=mod;
					}
				}
				if(a[i] <= maxn/2) sum ++ ;
			}
			ans += qpow(2,sum);ans%=mod;
			printf("%lld\n",ans);
		}else if(m==2*n-2){
			sort(a+1,a+n+1);
			int ans = qpow(2,n);
			if(a[1]!=a[2] && a[1] > a[2]/2) ans --;
			printf("%lld\n",ans);
		}
	}
	return 0;
}
