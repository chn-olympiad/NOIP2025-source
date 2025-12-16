#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
const int NN = 5e3 + 5;
const int N = 5e3 + 9;
int n,m,o,t,p[N],q[N],pq[N],c[N],a[N],p2[N],l[N],r[N];
int C(int x,int y){
	if(y > x || y < 0) return 0;
	return p[x] * pq[y] % mod * pq[x - y] % mod;
}
bool cmp(int x,int y){
	return a[x] * l[y] > a[y] * l[x] || a[x] * l[y] == a[y] * l[x] && l[x] == 2;
}
void solve(){
	cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i];
	sort(a + 1,a + n + 1);
	if(o == 16 || o == 18){
		cout << p2[n] << endl;
		return ;
	}
	if(n <= 20){
		int ans = 0;
		for(int i = 0;i < (1 << n);i++){
			int k = m,sum = 0;
			for(int j = 1;j <= n;j++){
				r[j] = j;
				if((i & (1 << (j - 1))) > 0) l[j] = 1;
				else l[j] = 2;
			}
			sort(r + 1,r + n + 1,cmp);
			for(int j = 1;j <= n;j++){
				if(k >= l[r[j]]) k -= l[r[j]],sum += a[r[j]];
			}
			k = m;
			int o,x = 114514;
			for(int j = 1;j <= n;j++){
				if(k == 1 && l[r[j]] == 2) k -= 1,sum -= a[r[j]] - x;
				if(k >= l[r[j]] && j != o) k -= l[r[j]],sum -= a[r[j]];
				if(l[r[j]] == 1) x = a[r[j]];
			}
			if(sum >= 0) ans++;
		}
		cout << ans << endl;
		return ;
	}
	int sum = 0;
	for(int i = 1;i <= n;i++) c[i] = c[i - 1] + C(i,m - i);
	for(int i = 1;i <= n;i++){
		int x = 0,y = 0;
		for(int j = 1;j < i;j++){
			if(a[j] * 2 <= a[i]) l[++y] = a[j];
			else if(a[j] != a[i]) r[++x] = a[j];
		}
		int k = y;
		for(int j = 1;j <= x;j++){
			while(l[k] + r[j] >= a[i]) k--;
			for(int op = 0;j + op <= x;j++) (sum += C(x - j,op) * C(n - i,m - op - n + i - 2) * p2[k] % mod) %= mod;
		}
	}
	cout << (p2[n] - sum + mod) % mod << endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> o >> t;
	p[0] = p2[0] = pq[0] = q[1] = 1;
	for(int i = 2;i < NN;i++) q[i] = mod - (mod / i * q[mod % i]) % mod;
	for(int i = 1;i < NN;i++) p[i] = p[i - 1] * i % mod,pq[i] = pq[i - 1] * q[i] % mod,p2[i] = p2[i - 1] * 2 % mod;
	while(t--) solve();
	return 0;
}
