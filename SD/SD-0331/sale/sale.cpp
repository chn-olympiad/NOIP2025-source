#include<bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 1e5 + 5;

const int MOD = 998244353;

int C, T, n, m, a[N], b[N], sumsum;

int mx, ans;

struct node {
	int w, x;
	double cnt;
}s[N];

bool cmp(node aa, node bb) {
	if (aa.cnt != bb.cnt) return aa.cnt > bb.cnt;
	else if(aa.x != bb.x) return aa.x > bb.x;
}

void dfs(int x, int cnt, int sum) {
	mx = max(mx, sum);
	for (int i = x + 1; i <= n; i ++) {
		if(cnt >= s[i].w) {
			dfs(i, cnt - s[i].w, sum + s[i].x);
		}
	}
}

void solve(int x) {
	int cnt = 0;
	while (x != 0) {
		cnt ++;
		b[cnt] = x % 2;
		x /= 2; 
	}
	for (int i = 1; i <= n; i ++) {
		s[i].w = b[i] + 1;
		s[i].x = a[i];
		s[i].cnt = (s[i].x * 1.0 / s[i].w);
	}
	sort(s + 1, s + 1 + n, cmp);
	
	int num = 0, sum = m;
	
	for (int i = 1; i <= n; i ++) {
		if (sum >= s[i].w) {
			num += s[i].x;
			sum -= s[i].w;
		}
	}
	mx = 0;
	dfs(0, m, 0);
	if (mx == num) ans ++;
//	cout << mx << ' ' << num << '\n';
}

void solveA() {
	ll xxx = 1;
	for (int i = 1; i <= n; i ++) {
		xxx *= 2;
		xxx %= MOD;
	}
	cout << xxx << '\n';
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) {
			cin >> a[i];
			sumsum += a[i];
		}
		if (C == 18) {
			solveA();
			continue;
		}
		mx = 0, ans = 0;
		for (int i = 0; i < pow(2, n); i ++) {
			solve(i);
		}
		cout << ans << '\n';
	}
	return 0;
}
//检查freopen
//删调试信息
//检查是否要开long long
//拼上暴力
/*
0 1
3 2 
1 3 5 

*/
