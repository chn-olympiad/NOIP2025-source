#include <bits/stdc++.h>
using namespace std;
#define intt long long
#define rep(i, a, b) for (int i = a; i <= b; ++i)
#define per(i, a, b) for (int i = a; i >= b; --i)

const int N = 5e4 + 10;
const int mod = 998244353;
intt c, t, n, m, a[N], now1[N], now2[N];
intt res, tot;
struct node{
	double x;
	intt a, w;
}s[N];

bool cmp(node a, node b){
	if (max(a.x, b.x) - min(a.x, b.x) <= 1e-8){
		return a.a > b.a;
	}else{
		return a.x > b.x;
	}
}
bool cmp1(intt a, intt b){
	return a > b;
}
intt power(intt base, intt b){
	intt res = 1;
	while (b != 0){
		if (b & 1){
			res = res * base % mod;
		}
		base = base * base % mod;
		b >>= 1;
	}
	return res;
}
intt check(){
	rep(i, 1, n){
		s[i].x = (double)a[i] / now1[i];
		s[i].a = a[i];
		s[i].w = now1[i];
	}
//	if (now1[1] == 1 && now1[2] == 2 && now1[3] == 1){
//		rep(i, 1, n){
//			cout << fixed << setprecision(2) << s[i].x << ' ';
//			cout << s[i].a << ' ' << s[i].w << '\n';
//		}
//	}
	sort(s + 1, s + 1 + n, cmp);
	intt ans = 0, tmp = m;
	rep(i, 1, n){
		if (tmp - s[i].w >= 0){
			tmp -= s[i].w;
			ans += s[i].a;
		}
		else{
			continue;
		}
	}
	return ans;
}
void dfs2(int cnt){
	if (cnt > n){
		intt tmp = 0, ans = 0;
		rep(i, 1, n){
			if (now2[i]){
				tmp += now1[i];
				ans += a[i];
			}
		}
		if (tmp <= m){
			res = max(ans, res);
		}
		return;
	}
	now2[cnt] = 0;
	dfs2(cnt + 1);
	now2[cnt] = 1;
	dfs2(cnt + 1);
}
void dfs1(int cnt){
	if (cnt > n){
		res = 0;
		dfs2(1);
		if (check() != res){
//			cout <<": "<< res << '\n';
//			rep(i, 1, n){
//				cout << now1[i] << ' ';
//			}
//			cout << '\n';
			++tot;
		}
		return;
	}
	now1[cnt] = 1;
	dfs1(cnt + 1);
	now1[cnt] = 2;
	dfs1(cnt + 1);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	if (c <= 5){
		rep(tt, 1, t){
			cin >> n >> m;
			rep(i, 1, n){
				cin >> a[i];
			}
			tot = 0;
			dfs1(1);
			cout << ((power(2, n) - tot) % mod + mod) % mod << '\n';
		}
	}
	else if (c == 16 || c == 18){
		rep(tt, 1, t){
			cin >> n >> m;
			rep(i, 1, n){
				cin >> a[i];
			}
			cout << power(2, n) << '\n';
		}
	}
	else if (c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
		rep(tt, 1, t){
			cin >> n >> m;
			rep(i, 1, n){
				cin >> a[i];
			}
			sort(a + 1, a + 1 + n, cmp1);
			intt tmp = n;
			rep(i, 2, n){
				if (a[i] + a[i + 1] < a[1] && a[i] > a[1] / 2){
					tmp = i;	
					break;
				}
			}
			cout << ((power(2, n) - power(2, n - tmp + 1)) % mod + mod) % mod << '\n';
		}
	}else{
		rep(tt, 1, t){
			cin >> n >> m;
			rep(i, 1, n){
				cin >> a[i];
			}
			cout << power(2, n) << '\n';
		}
	}
	
	return 0;
}
/*
0 1
3 2
1 3 5
*/
