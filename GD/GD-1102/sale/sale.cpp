#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+7, mod = 998244353;
int c, T;
int n, m;
int a[N];
int jc[N], njc[N];
bool cmp(int x, int y){ return x > y;}
int kc(int x){
	if(x >= mod) x -= mod;
	return x;
}
int qpow(int a, int x){
	if(x < 0) return 1;
	int r = 1;
	while(x){
		if(x&1) r = 1ll*a*r%mod;
		a = 1ll*a*a%mod;
		x >>= 1;
	}
	return r;
}
int C(int n, int m){
	if(n < m) return 0;
//	if(n == 0) return 0;
//	cout << jc[n] << "/" << njc[m] << "/" << njc[n-m] << '\n';
	return 1ll*jc[n]*njc[m]%mod*njc[n-m]%mod;
}
int get(int len, int x){
//	cout << "get" << x-1 << ' ' << m-len-1 << '\n';
	return C(x, m-len-1);
}
int find(int x){
	int l = 1, r = n+1;
	while(l < r){
		int mid = l+((r-l)>>1);
		if(x >= a[mid]) r = mid;
		else l = mid+1;
	}
	return l;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	jc[0] = njc[0] = 1;
	for(int i = 1; i < N; i++) jc[i] = 1ll*jc[i-1]*i%mod;
	njc[N-1] = qpow(jc[N-1], mod-2);
	for(int i = N-2; i >= 1; i--) njc[i] = 1ll*njc[i+1]*(i+1)%mod;
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		sort(a+1, a+n+1, cmp);
		a[n+1] = 0;
		int ans = qpow(2, n);
//		for(int xz = 1; xz <= min(n, m); xz++){
//			int sub = 0;
//			int z = find(a[xz]/2)-1;
//			int x = z+1;
//			int z2 = xz+1;
//			cout << xz << ' ' << z << ' ' << x << ' ' << z2 << "@\n";
////			_sleep(1000);
//			for(; z > xz; z--){
//				cout << z << "$\n";
//				while(z2 != 0 && a[z2] < a[z]*2){
//					z2--;
//					sub = kc(sub+get(xz, z2));
//					cout << z2 << ' ' << sub << "#\n";
////					_sleep(1000);
//				}
//				while(x <= n && a[z]+a[x] >= a[xz]) x++;
//				cout << "x" << x << '\n';
//				cout << "ans" << 1ll*sub*qpow(2, n-x+1)%mod << '\n';
//				ans = kc(ans-1ll*sub*qpow(2, n-x+1)%mod+mod);
//			}
//		}
//		for(int z = 1; z <= min(n, m); z++){
//			int xz = 0;
//			int z2 = 0;
//			for(int x = z+1; x <= n+1; x++){
//				while(xz+1 < z && a[xz+1] > a[x]+a[z]) xz++;
//				while(z2+1 <= xz && a[z2+1] > a[z]*2) z2++;
////				cout << z << ' ' << x << ' ' << xz << ' ' << z2 << ' ' << '\n';
//				ans = kc(ans-(1ll*kc(C(z-1, m-z)-C(z-xz+z2-1, m-z)+mod)*qpow(2, n-x)%mod)+mod);
//			}
//		}
		cout << ans << '\n';
//		return 0;
	}
	return 0;
}
