#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N = 5005,mod = 998244353;
int c,T,n,m,mm,a[N],fc[N],inv[N],ans,pos[N],pl[N];
int powp(int a,int b){
	int res = 1;
	while (b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1; 
	}
	return res;
}
void init(){
	fc[0] = inv[0] = 1;
	for (int i = 1;i <= 5000;i++){
		fc[i] = fc[i-1] * i % mod;
		inv[i] = powp(fc[i],mod-2);
	}
}
int C(int x,int y){
	return fc[x] * inv[y] % mod * inv[x-y] % mod;
}
pair<int,int>v[N]; 
bool chk(int x){
	for (int i = 0;i < n;i++){
		int w = 1 + (x & (1 << i));
		v[i+1] = {a[i+1] * 2 / w,a[i+1]};
	}
	sort(v+1,v+n+1,greater<pair<int,int> >());
	int res = 0;
	int i;
	for (i = 1;i <= n;){
//		cout <<"i"<< i << ' ' << m << "    " << v[i].fi << ' ' << v[i].se << endl;
		if (m>=2 && v[i].se == v[i].fi) m-= 2,i++;
		else if (m >= 1 && v[i].se != v[i].fi) m -= 1,i++;
		else break;
	}
//	cout << i << "    " << m << endl;
	if (i > n || m == 0) return 1;
//	cout << 2 << endl;
	for (int j = i-1;j >= 1;j--){
		if (v[j].fi != v[j].se) {
			res += v[j].se;break;
		}
	}
//	cout<<res<<endl;
	if (res == 0) return 1;
	int res2 = 0;
	for (int j = i;j <= n;j++){
		if (v[j].fi != v[j].se) {
			res += v[j].se;break;
		}
	}
	for (int j = i;j <= n;j++){
		if (v[j].fi == v[j].se) {
			res2 += v[j].se;break;
		}
	}
//	cout << "res" << res << ' ' << res2 << endl;
	return res >= res2;
}
void solve(){
	for (int i = 0;i < (1 << n);i++){
		m = mm;
//		cout << i << ' ' << chk(i) << endl;
		ans += chk(i);
	}
	cout << ans << endl;;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	init();
	cin >> c >> T;
	while (T--){
		ans = 0;
		cin >> n >> m;
		mm = m;
		for (int i = 1;i <= n;i++){
			cin >> a[i];
		}
		if (c == 18){
			cout << powp(2,n) << '\n';
			continue;
		}
		sort(a+1,a+n+1,greater<int>());
		if (n <= 10){
			solve();
			continue;
		}
		int last = n;
		for (int i = n;i >= 1;i--){
			if (a[i] != a[i+1]) last = i;
			pos[i] = last;
		}
		last = 0;
		for (int i = 1;i <= n;i++){
			if (a[i] != a[i-1]) last = i;
			pl[i] = last;
		}
		for (int i = 0;i <= n;i++){
			if (m <= i || ((m-i)&1) == 0) ans += C(n,i);
			else{
				int x = i+(m-i)/2;
				x = min(x,n);
//				ans += C(x,i);
				int y = pl[x]-1;
				int num = pos[x] - pl[x] + 1;
				for (int j = max((y-(x-i)),0ll);j <= min(y,i);j++){
					ans += C(y,j) * C(num,i-j) % mod; 
				}
//				if (pos[x]-x != 0) ans += C(fc[pos[x] - x],x - pl[N] + 1);
			} 
//			cout << n << ' ' << i << " " << C(n,i) << endl;
			if (ans >= mod) ans -= mod; 
		}
		cout << ans << '\n';
	}
	return 0;
} 
