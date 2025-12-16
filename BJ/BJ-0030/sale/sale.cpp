#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MX = 5e3 + 7;
const int MOD = 998244353;
int a[MX],fac[MX],ifac[MX],pw[MX],sum[MX],pos[MX];
int ksm(int a,int b){
	int ret = 1;
	while(b){
		if(b & 1)ret = 1ll * ret * a % MOD;
		a = 1ll * a * a % MOD;
		b >>= 1;
	}
	return ret;
}
int binom(int n,int m){
	if(n < 0 || m < 0 || m > n)return 0;
	return 1ll * fac[n] * ifac[m] % MOD * ifac[n - m] % MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin >> c >> T;
	fac[0] = ifac[0] = 1;
	for(int i = 1;i < MX;i++)fac[i] = 1ll * fac[i - 1] * i % MOD;
	ifac[MX - 1] = ksm(fac[MX - 1],MOD - 2);
	for(int i = MX - 2;i >= 1;i--)ifac[i] = 1ll * ifac[i + 1] * (i + 1) % MOD;
	pw[0] = 1;
	for(int i = 1;i < MX;i++)pw[i] = 2ll * pw[i - 1] % MOD;
	while(T--){
		int n,m;cin >> n >> m;
		for(int i = 1;i <= n;i++)cin >> a[i];
		sort(a + 1,a + 1 + n,[&](int x,int y){return x > y;});
		for(int i = 1;i <= n;i++){
			for(int j = 1;j <= n;j++)
				if(a[j] < 2 * a[i]){pos[i] = j;break;}
		}
		ll ans = 0;
		//for(int i = 1;i <= n;i++)cerr << a[i] << ' ';
		//cerr << '\n';
		for(int j = 1;j <= n;j++){
			int st = n + 1;
			for(int i = j - 1;i >= 1;i--){
				if(a[i] < a[j] * 2 && a[i] > a[j]){
					int tmpm = m - i - 1,num = i - 1 + j - i - 1;
					int conf = binom(num,tmpm);
					int nxt = a[i] - a[j];
					while(a[st - 1] < nxt)st--;
					if(conf > 0){
						//cerr << "found " << i << ' ' << j << ' ' << pos[j] << '\n';
						//cerr << "tmpm = " << tmpm << " num = " << num << '\n';
						//cerr << "conf = " << conf * pw[n - st + 1] << '\n';
						ans = (ans + 1ll * conf * pw[n - st + 1] % MOD) % MOD;
					}
				}
			}
		}
		//cerr << ans << '\n';
		cout << (pw[n] + MOD - ans) % MOD << '\n';
	}
	return 0;
}