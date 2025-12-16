#include <bits/stdc++.h>

using namespace std;

const int MAX = 5e4 + 5;
const long long e = -1e18;
__int128 MOD = 1;

struct op{
	long long sum, l, r;
}ans[MAX << 4];

long long a[MAX], k[MAX], sum[MAX], s[MAX];
pair<long long, int> d[MAX];

int n, q, len = 0;
unsigned long long uas = 0;

bool cmp(op x, op y){return (x.l == y.l ? x.r < y.r : x.l < y.l);};

void add(op x){
}

void work(int L, int R){
	
	int l = 1, r = 0;
	len = 0;
	for(int i = 1; i <= n; i++) k[i] = e;
	for(int i = L; i <= n; i++){
		while(l <= r && d[r].first >= sum[i - L]) --r;
		while(l <= r && d[l].second < i - R) ++l;
		d[++r] = {sum[i - L], i - L};
		ans[++len] = {sum[i] - d[l].first, d[l].second + 1, i};
	}
	l = 1, r = 0;
	for(int i = n - L + 1; i >= 1; i--){
		while(l <= r && d[r].first >= s[i]) --r;
		while(l <= r && d[l].second > i + R) ++l;
		d[++r] = {s[i + L], i + L};
		ans[++len] = {s[i] - d[l].first, i, d[l].second - 1};
	}
	sort(ans + 1, ans + 1 + len, cmp);
	l = 1, r = 0;
	for(int i = 1, j = 1; i <= n; i++){
		while(j <= len && ans[j].l <= i){
			op x = ans[j];
			
			while(l <= r && d[r].first <= x.sum) --r;
			d[++r] = {x.sum, x.r};

			++j;
		}
		while(l <= r && d[l].second < i) ++l;
		k[i] = d[l].first;
	}

	uas = 0;
	__int128 u = 0, uh;
	for(int i = 1; i <= n; i++){
		u = k[i];
		u *= i;
		u %= MOD;
		if(u < 0) u += MOD;
		uh = u;
		uas ^= uh;
	}
}

void solve(){
	int l, r;
	cin >> l >> r;
	work(l, r);
	cout << uas << '\n';
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	MOD <<= 64;
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for(int i = n; i >= 1; i--){
		s[i] = s[i + 1] + a[i];
	}
	cin >> q;
	while(q--){
		solve();
	}
	return 0;
}

// 做法假了，连普通暴力都没时间打了，烂完了