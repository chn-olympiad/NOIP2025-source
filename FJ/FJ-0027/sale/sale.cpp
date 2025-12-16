#include<bits/stdc++.h>
#define ll long long
#define mk make_pair
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
ll read(){
	ll X = 0,r = 1;
	char ch = getchar();
	while(!isdigit(ch) && ch != '-') ch = getchar();
	if(ch == '-') r = -1,ch = getchar();
	while(isdigit(ch)) X = X*10+ch-'0',ch = getchar();
	return X*r; 
}
const int N = 5010;
const int mod = 998244353;
ll fpow(ll x,ll k){
	ll res = 1;
	while(k){
		if(k & 1)
			res = res*x%mod;
		x = x*x%mod;
		k >>= 1;
	}
	return res;
}
ll fac[N],inv[N],pw[N];
void init(int n = 5000){
	fac[0] = inv[0] = 1;
	for(int i=1;i<=n;i++) fac[i] = fac[i-1]*i%mod;
	inv[n] = fpow(fac[n],mod-2);
	for(int i=n-1;i;i--) inv[i] = inv[i+1]*(i+1)%mod;
	pw[0] = 1;
	for(int i=1;i<=n;i++) pw[i] = pw[i-1]*2%mod;
}
ll C(int x,int y){
	if(x < y || x < 0 || y < 0) return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
int n,m,cnt[N];
int a[N];
bool chk(){
	for(int i=1;i<=n;i++)
		if(a[i] != a[1]) return false;
	return true;
}
void solve(){
	n = read(); m = read();
	for(int i=1;i<=n;i++) a[i] = read();
	sort(a+1,a+1+n,greater<ll>());
	if(chk()){
		cout << pw[n] << "\n";
		return ;
	}
//	if(m == 2*n-1){
//		
//		return ;
//	}
	ll ans = 0;
	for(int i=1;i<=n;i++){
		for(int j=i+1,k=j+1;j<=n;j++){
			if(a[i] >= a[j]*2) break;
			while(k <= n && a[k]+a[j] >= a[i]) k++;
//			if(k > n) break;
			int s = m-(i-cnt[j])-2;
			if(s < 0) continue;
			
			int r = cnt[j]-1+j-i-1;
////			cout << s <<" " << r << "\n"; 
//			ans = (ans+C(r,2*r-s))%mod;
			ll sss = 0;
			if(r < s) sss = C(cnt[j]-1,s-r);
			else sss = C(j-i-1,r-s);
			ans = (ans+sss*pw[n-k+1])%mod;
		} 
	}
	cout << (pw[n]-ans+mod)%mod << "\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int C = read(),T = read();
	while(T--) solve(); 
	return 0;
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442


0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 8
141984342 209310020 209310020 351294362 418620040
*/
