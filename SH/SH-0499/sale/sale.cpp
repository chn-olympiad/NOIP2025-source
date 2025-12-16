#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5000 + 9, MOD = 998244353;
#define re(i, n) for(ll (i) = 1; (i) <= (n); i++)
#define rr(i, l, r) for(ll (i) = l; (i) <= r; (i)++)
#define pb push_back
ll c, t;
ll n, m;
ll b[N];
ll qpow(ll x, ll p) {
	if(p == 0) return 1;
	if(p & 1) return qpow(x, p - 1) * x % MOD;
	ll q = qpow(x, p >> 1);
	return q * q % MOD;
}
bool cmp(const ll &a, const ll &b) {
	return a > b;
}
ll val[N];
bool cmp2(const pair<double, ll> &A, const pair<double, ll> &B) {
	return A.first == B.first ? b[A.second] > b[B.second] : A.first > B.first;
}
map<ll, ll> mp; 
ll a[N], cnt[N], top; 
ll binom[N][N];
pair<double, ll> tmp[N];
void solveBF() {
	ll res = 0;
	for(int c = 0; c < (1 << n); c++) {
		re(i, n) {
			if((c >> (i - 1)) & 1)
				tmp[i].first = b[i] * 1. / 2, val[i] = 2;
			else tmp[i].first = b[i], val[i] = 1;
			tmp[i].second = i;
		}
		sort(tmp + 1, tmp + n + 1, cmp2);
		ll tm = m, ans = 0, lst1 = 0, lst2 = 0, lst3 = 0;
		re(i, n) {
			if(val[tmp[i].second] > tm) {
				if(lst3 == 0 && val[tmp[i].second] == 2) {
					lst3 = tmp[i].second;
				}
				continue;
			}
			if(val[tmp[i].second] == 1) {
				lst2 = lst1;
				lst1 = tmp[i].second;
			}
			tm -= val[tmp[i].second];
			ans += b[tmp[i].second];
		}
//		re(i, n) cout<<"D"<<b[i]<<" "<<val[i]<<endl;
//		cout<<"DD"<<lst1<<" "<<lst2<<" "<<lst3<<endl;
		if(lst3 != 0 && lst2 != 0 && lst1 != 0 && tm == 0 && b[lst3] > b[lst2] + b[lst1]) continue;
		if(lst1 != 0 && lst3 != 0 && tm == 1 && b[lst3] > b[lst1]) continue;
//		cout<<"OK"<<endl;
		res++;
	}
	cout<<res<<endl;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>t;
	rr(i, 0, N - 1) binom[i][0] = 1;
	re(i, N - 1) {
		re(j, i) {
			binom[i][j] = binom[i - 1][j - 1] + binom[i - 1][j];
		}
	}
	while(t--) {
		cin>>n>>m;
		re(i, n) cin>>b[i];
		sort(b + 1, b + n + 1, cmp);
		mp.clear();
		re(i, n) {
			mp[b[i]]++;
		}
		top = 0;
		for(pair<ll, ll> p : mp) {
			top++;
			a[top] = p.first;
			cnt[top] = p.second;
		}
		if(top == 1) {
			cout<<0<<endl;
			continue;
		}
		if(n <= 10) {
			solveBF();
			continue;
		}
//		if(m == 2) {
//			ll ans = qpow(2, n);
//			ll res = 1;
//			ll idx = 2;
//			for(; idx <= top; idx++) {
//				if(a[idx] * 2 <= a[1]) break;
//			}
//			idx--;
//			rr(
//			cout<<ans<<endl; 
//			continue;
//		}
//		if(10 <= c && c <= 12 || 19 <= c && c <= 20) {
//			
//			continue;
//		}
	}
	return 0;
}

