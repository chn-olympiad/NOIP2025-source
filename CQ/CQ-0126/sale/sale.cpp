#include<bits/stdc++.h>
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/hash_policy.hpp>
#define ll long long
#define rep(i, j, k) for(int i=j;i<=(k);++i)
#define rep1(i, j, k) for(int i=k;i>=(j);--i)
#define pii pair<int, int>
#define ft first
#define sd second
#define pb push_back

using namespace std;
//using namespace pb_ds;

int read(){
	int s=0, h=1;
	char x=getchar();
	while(!isdigit(x)){
		if(x=='-') h=-1;
		x=getchar();
	}
	while(isdigit(x)){
		s=(s<<1)+(s<<3)+x-'0';
		x=getchar();
	}
	return s*h;
} 

void write(int x){
	if(x<0) putchar('-'), x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

const int N=5e3+5, mod=998244353;
int n, m, a[N];

ll s[N], inv[N];
ll ksm(ll a, int b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod, b>>=1;
	}
	return res;
}
ll C(int n, int m){
	if(n<m || m<0) return 0;
	return s[n]*inv[m]%mod*inv[n-m]%mod;
}

ll sum[N];

void solve(){
	
	n=read(), m=read();
	rep(i, 1, n) a[i]=read();
	sort(a+1, a+n+1, [&](int x, int y){
		return x>y;
	});
	
	s[0]=inv[0]=1;
	rep(i, 1, n) s[i]=s[i-1]*i%mod;
	inv[n]=ksm(s[n], mod-2);
	rep1(i, 1, n-1) inv[i]=inv[i+1]*(i+1)%mod;
	
	a[n+1]=0;
	rep(i, 1, n+1){
		sum[i]=sum[i-1]+ksm(2, max(0, n-i));
		if(sum[i]>=mod) sum[i]-=mod;
	}
	
	ll ans=0;
	rep(i, 1, n){
		int l=n+1;
		rep(j, i+1, n){
			if(a[j]*2<=a[i]) continue;
			while(l>j && a[l]+a[j]<a[i]) --l;
			ans+=(sum[n+1]-sum[l]+mod)*C(j-2, m-i-1)%mod;
			if(ans>mod) ans-=mod;
		}
	}
	
	ans=ksm(2, n)-ans+mod;
	write(ans%mod);
	puts("");
	
}

int main(){
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int C=read(), T=1;
	T=read();
	while(T--) solve();
	
}
/*

这个人很菜，什么都没有留下 | AFOed 

这个T2还有点难，做了我1h
是我太菜了（叹叹 

0 1
3 2
1 3 5

0 1
5 4
246265333 244638229 387883731 1627104 222404964

*/
