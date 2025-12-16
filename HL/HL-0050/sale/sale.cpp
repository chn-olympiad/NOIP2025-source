#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N = 5010;
const int mod = 998244353;
ll a[N];
ll n,m;
int w[N];
struct node{
	ll t,x,id;
	int w;
} c[N];
bool st[N];
ll qmi(int a,int b) {
	ll res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
bool cmp(const node &n1,const node &n2) {
	if(n1.t != n2.t) return n1.t > n2.t;
	else if(n1.x != n2.x) return n1.x > n2.x;
	else return n1.id < n2.id;
}
ll solve() {
	ll ans = qmi(2,n);
	for(int k = 0;k <= (1 << n) - 1;k++) {
		for(int i = 0;i < n;i++) {
			w[i + 1] = (k >> i & 1) + 1;
		}
		for(int i = 1;i <= n;i++) {
			st[i] = false;
		}
		for(int i = 1;i <= n;i++) c[i].t = a[i] / w[i],c[i].id = i,c[i].x = a[i],c[i].w = w[i];
		sort(c + 1,c + n + 1,cmp);
		ll cst = 0,res = 0;
		for(int i = 1;i <= n;i++) {
			if(cst + c[i].w <= m) {
				st[i] = true;
				cst += c[i].w;
				res += c[i].x;
			}
		}
		
		for(int i = 1;i <= n;i++) {
			if(st[i]) {
				if(c[i].w == 1) {
					for(int j = i + 1;j <= n;j++) {
						if(c[j].w == 1) {
							if(st[j]) {
								for(int r = 1;r <= n;r++) {
									if(!st[r] && c[r].x > c[i].x + c[j].x && c[r].w == 2) {
										ans--;
									}
		 						}
							}
						}
					}
				}
			}
		}
	}
	return ans;
}

int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cid,T;
	cin >> cid >> T;
	while(T--) {
		cin >> n >> m;
		ll ans = 0;
		bool flag = 1;
		for(int i = 1;i <= n;i++) {
			cin >> a[i];
			if(i >= 2 && a[i] != a[i - 1]) flag = false;
		}
		if(flag) ans = qmi(2,n);
		else ans = solve();
		cout << ans << '\n';
	}
	return 0;
}