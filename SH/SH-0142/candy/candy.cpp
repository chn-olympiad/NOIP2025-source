#include <bits/stdc++.h> 
using namespace std;
#define upfor(a,b,c) for(int a = b;a <= c;a++)
#define downfor(a,b,c) for(int a = b;a >= c;a--)
int fr() {
	int x = 0, v = 1;char c = getchar();
	while(c < '0' || c > '9') {if(c == '-'){v = -1;} c = getchar();}
	while(c >= '0' && c <= '9') {x = x * 10 + c - '0'; c = getchar();}
	return x * v;
}

typedef long long ll;
const int N = 1e5 + 5;
ll n, x[N], y[N], cnt;
ll m;
struct node {
	int tp;
	float w;
}f[2 * N];

bool cmp(node a, node b) {
	if(a.w == b.w) {
		return a.tp < b.tp;
	}
	return a.w < b.w;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = fr(), m = fr();
	upfor(i, 1, n) {
		x[i] = fr(), y[i] = fr();
		f[++cnt].w = x[i];
		f[cnt].tp = 0;
		f[++cnt].w = ((float)x[i] + (float)y[i]) / 2;
		f[cnt].tp = 1;
	}
	sort(f + 1, f + cnt + 1, cmp);
	ll ans = 0;
	ll shen = m;
	ll tmp;
	ll tot = 0;
	node pre, now;
	upfor(i, 1, cnt) {
		if(f[i].tp) {
			if(f[i].w * 2 > shen) continue;
			else {
				tot++;
				pre = now;
				now = f[i];
				tmp = shen / (f[i].w * 2);
				shen -= tmp * (f[i].w * 2);
				ans += tmp * 2;
			}
		}
		else {
			if(f[i].w > shen) continue;
			else {
				tot++;
				pre = now;
				now = f[i];
				shen -= f[i].w;
				ans++;
			}
		}
		if(shen == 0) {
			break;
		}
	}
	if(tot >= 2) {
		if(pre.tp == 0 && now.tp == 1) {
			if(shen + pre.w >= now.w * 2) {
				ans++;
			}
		}
	}
	cout << ans; 
	return 0;
}
