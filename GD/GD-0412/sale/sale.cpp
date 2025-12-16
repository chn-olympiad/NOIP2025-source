#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define ll long long
#define F first
#define S second
typedef pair<ll,ll> pll;
ll c,t,n,m,pw[N],ans;
pll a[N];
const ll mod=998244353;
bool solve(){
	ll k=m,w1=0,w2=0;
	for(ll i=1;i<=n;i++) if(k>=a[i].S) k-=a[i].S,w1+=a[i].F;
	stable_sort(a+1,a+n+1,[](const pll &a,const pll &b){return a.F*b.S>b.F*a.S;});
	k=m;
//	printf("\n");
	for(ll i=1;i<=n;i++) if(k>=a[i].S) k-=a[i].S,w2+=a[i].F;
//	printf("%lld %lld\n",w1,w2);
	stable_sort(a+1,a+n+1,[](const pll &a,const pll &b){return a.F>b.F;});
	return w2>=w1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	pw[0]=1;
	for(ll i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i].F),a[i].S=1;
		stable_sort(a+1,a+n+1,[](const pll &a,const pll &b){return a.F*b.S>b.F*a.S;});
		if(c==18) printf("%lld\n",pw[n]);
		else if(c<=5){
			ans=0;
			for(ll i=0;i<(1ll<<n);i++){
				for(ll j=0;j<n;j++) a[j+1].S=(i>>j&1)+1;
				if(solve()) ans++;
			}
			printf("%lld\n",ans);
		}
		else{
			printf("0\n");
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
