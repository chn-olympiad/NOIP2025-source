#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxm = 1e4 + 10, maxn = 1e5 + 10;
int x[maxn], y[maxn], s[maxn], pp[maxn];
struct item {
	ll w, l, ip;
};
vector<item> w;
bool cmp(item a, item b) {
	return (1.0 * a.w) / (1.0 * a.l) < (1.0 * b.w) / (1.0 * b.l);
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ll n, m;
	cin>>n>>m;
	int flagB = 1;
	int mi = INT_MAX, p = 0, mi2 = INT_MAX, p2 = -1;
	for(int i = 0;i < n;++i) {
		cin>>x[i]>>y[i];
		s[i] = x[i] + y[i];
		if(s[i] < mi || (s[i] == mi && x[i] < x[p])) {
			mi = s[i];
			p = i;
		}
		if(x[i] < y[i]) flagB = 0;
	}
	ll ans = 0;
	if(n == 1) {
		ans += (m / s[p]) * 2;
		m %= s[p];
		if(m >= x[p]) ans++;
		cout<<ans;
		return 0;
	}
	if(flagB) {
		ans += (m / s[p]) * 2;
		m %= s[p];
		if(m >= x[p]) ans++;
		cout<<ans;
		return 0;
	}
	for(int j = 0;p2 != p;++j) {
		mi2 = INT_MAX;
		ll pq = j * s[p] + x[p];
		for(int i = 0;i < n;++i) {
			ll pj = j * s[i] + x[i];
			if(pj < pq) {
				w.push_back({pj, 2 * j + 1, i});
			}
			if(pj < mi2) {
				mi2 = pj;
				p2 = i;
			}
		}
	}
	sort(w.begin(), w.end(), cmp);
	for(int i = 0;i < w.size();++i) {
		int ip = w[i].ip;
		if(pp[ip] > 0) {
			if(m >= w[i].w - ((pp[ip] / 2) * s[ip] + x[ip])) {
				m -= w[i].w - ((pp[ip] / 2) * s[ip] + x[ip]);
				ans += w[i].l - pp[ip];
				pp[ip] = w[i].l;
			}
		}
		else {
			if(m >= w[i]. w) {
				m -= w[i].w;
				ans += w[i].l;
				pp[ip] = w[i].l;
			}
		}
	}
	if(x[p] > y[p]) {
		ans += (m / s[p]) * 2;
		m %= s[p];
		if(m >= x[p]) ans++;
	}
	else {
		ans += (m / s[p]) * 2;
		m %= s[p];
		if(m >= x[p]) ans++;
		ans++;
	}
	cout<<ans;
	return 0;
}
