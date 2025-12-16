#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e3+5;
const int P=998244353;
ll tid,T;
ll n,m,a[N],ans,b[N],val[N];

bool cmp(ll x,ll y) {return x>y;}

ll tc(ll l,ll r,ll c){
	while (l<r){
		ll mid=l+r>>1;
		if (a[mid]<c) r=mid;
		else l=mid+1;
	}
	if (l==n&&a[l]>=c) l++;
	return l;
}

ll binpow(ll c,ll idx){
	ll res=1;
	while (idx){
		if (idx&1) res=(res*c)%P;
		c=c*c%P;
		idx>>=1; 
	}
	return res%P;
}
//
//void dfs(ll id){
//	if (id==n+1){
//		for (int i=1;i<=n;i++){
//			if (b[i]==1) val[i]=a[i]*2;
//		}
//		sort(b+1,b+1+n,cmp);
//		
//	}
//	b[i]=1;
//	dfs(id+1)
//	b[i]=2;
//	dfs(id+1);
//}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&tid,&T);
//	T=1;
	while (T--) {
		ll flag=0;
		scanf("%lld%lld",&n,&m);
		for (int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			if (a[i]!=a[i-1]) flag=1;
		}
		sort(a+1,a+1+n,cmp);
//		dfs(1,1);
//		for (int i=1;i<=n;i++) printf("%lld ",a[i]);
//		puts("");
		if (m==2){
			for (int i=1;i<=n;i++){
				if (a[1]-a[i]>a[i]) break;
				ll k=tc(i,n,a[1]-a[i])-1;
				ans=(ans+binpow(2,k-i)-1)%P;
			}
			for (int i=1;i<=n;i++){
				if (a[i]*2>=a[1]) ans=(ans+1)%P;
			}
			ans=(ans+1)%P;
			printf("%lld\n",ans);
			ans=0;
			continue;
		}
		if (m==2*n-1||(!flag)) printf("%lld",binpow(2,n));
		if (m==2*n-2) printf("%lld\n",binpow(2,n)-(a[n]*2>a[1]));
		ans=0;
	}
	return 0;
} 
/*
999606183
4586041
*/
