#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#include <set>
#define fi first
#define se second
#define ll long long
using namespace std;

inline ll rd() {
	ll x = 0, w = 1;
	char c = getchar();
	while(c < 48 || c > 57) {
		if(c == 45) w = -1;
		c = getchar();
	}
	while(c >= 48 && c <= 57) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * w;
}

const int N = 100010;
ll n, m, a[N], b[N], ans = -1;

bool TASKA = 1;
ll mina = 1e18;

struct node {
	ll a, b, s;
} c[N];

vector <ll> v;

bool cmp(node x, node y) {
	return x.s < y.s;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = rd(), m = rd();
	for(int i = 1; i <= n; i ++) {
		c[i].a = rd(); c[i].b = rd();
		
		if(c[i].a != c[i].b) TASKA = 0;
		mina = min(mina, c[i].a);
		
		c[i].s = c[i].a + c[i].b; 
	}
	
	if(TASKA) {
		cout << m / mina;
		return 0;
	}
	
	sort(c + 1, c + n + 1, cmp);
	ll tmp = 0; tmp = m / c[1].s * 2;
	ans = max(tmp, ans);
	for(int i = 1; i <= n; i ++) {
		v.push_back(c[i].a);
	}
	sort(v.begin(), v.end());
	ll cnt = 0;
	for(auto &a : v) {
		if(m >= a) {
			m -= a; cnt ++;
			tmp = cnt + m / c[1].s * 2;
			ans = max(tmp, ans);
		}
	}
	cout << ans;
	return 0;
}
