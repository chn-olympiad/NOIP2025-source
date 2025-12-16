#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5050, M = 998244353;
int fac[N],invf[N],a[N],l[N];
int f[21][21];
int c_,T,n,m;
struct pt{
	double val;
	int o,id,cost;
}c[N];
bool cmp(pt a,pt b){
	if(a.val != b.val) return a.val > b.val;
	if(a.o != b.o) return a.o > b.o;
	return a.id < b.id;
}
int qpow(int x,int p){
	int ans = 1;
	while(p){
		if(p & 1) ans = ans * x % M;
		x = x * x % M; p >>= 1;
	}
	return ans; 
}
int C(int n,int m){
	if(n < 0 || m < 0 || n < m) return 0;
	return fac[n] * invf[m] % M * invf[n - m] % M; 
}
void solve(){
	cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i];
	sort(a + 1,a + n + 1);
	int las = n, ty = a[n];
	for(int i = n;i >= 1;i--){
		if(a[i] == ty) l[i] = las;
		else{
			l[i] = i;
			las = i;
			ty = a[i];
		}
	}
	int ans = 0;
	for(int i = 1;i <= n;i++){ //枚举1的数量 
		if(m - i <= 0 || (m - i) % 2 == 0){
			ans = (ans + C(n,i)) % M;
			continue;
		}
		int cnt2 = (m - i) / 2; //二的数量为cnt2
		for(int j = 1;j <= n - i + 1;j++){ //枚举最小的1 
			//满足：最小的1>=第cnt2 + 1大的2
			//或者：(m - i) % 2 == 0 (已判断)
			if(cnt2 + i >= n - l[j] + 1) ans = (ans + C(n - l[j],n - l[j] - cnt2) * C(l[j] - j,i - (n - l[j] - cnt2) - 1) % M) % M; 
		}
	}
	cout << ans + 1 << '\n';
	return;
}
void solve1(){
	while(T--){
		int ans = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 0;i < (1 << n);i++){
			for(int j = 1;j <= n;j++)
				if(i & (1 << (j - 1))){
					c[j].val = 1.0 * a[j] / 2;
					c[j].o = a[j]; c[j].id = j;
					c[j].cost = 2;
				}
				else{
					c[j].val = a[j]; c[j].o = a[j];
					c[j].id = j; c[j].cost = 1;
				}
			int cans = 0, tmp = m;
			for(int j = 1;j <= n;j++)
				for(int k = 0;k <= m;k++) f[j][k] = -1000;
			sort(c + 1,c + n + 1,cmp);
			for(int j = 1;j <= n;j++)
				for(int k = 0;k <= m;k++)
					if(k >= c[j].cost) f[j][k] = max(f[j - 1][k],f[j - 1][k - c[j].cost] + c[j].o);
					else f[j][k] = f[j - 1][k];
			for(int j = 1;j <= n;j++)
				if(tmp >= c[j].cost){
					cans += c[j].o;
					tmp -= c[j].cost;
				}
			if(f[n][m] == cans) ans++;
		}
		cout << ans << '\n';
	}
	return;
}
void solve2(){
	while(T--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		cout << qpow(2,n) << '\n';
	}	
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c_ >> T;
	if(c_ == 18 || c_ == 16 || c_ == 17){
		solve2(); return 0;
	}
	if(c_ <= 5){
		solve1(); return 0;
	}
	fac[0] = 1;
	for(int i = 1;i <= 5000;i++) fac[i] = fac[i - 1] *i % M;
	invf[5000] = qpow(fac[5000],M - 2);
	for(int i = 4999;i >= 0;i--) invf[i] = invf[i + 1] * (i + 1) % M;
	while(T--)
		solve();
	return 0;
}
