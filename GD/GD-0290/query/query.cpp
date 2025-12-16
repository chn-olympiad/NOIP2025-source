#include <iostream>
#include <algorithm>
#include <cstring>
#include <string>
#include <cstdio>
#include <vector>
#include <cstdlib>
#include <cassert>
#include <queue>
#include <stack>
#include <iomanip>
#include <set>
#include <unordered_map>
#include <map>
// #include <bits/stdc++.h>
typedef long long ll;
typedef long double ldouble;
// #define int ll
#define fi first
#define se second
#define rep(i,l,r) for (int i = (l); i <= (r); ++i)
#define per(i,r,l)  for (int i = (r); i >= (l); --i)
using namespace std;

constexpr int inf_int = 0x3f3f3f3f;
constexpr ll inf_ll = 0x3f3f3f3f3f3f3f3fLL;
typedef unsigned long long ull;

constexpr int maxn = 50010, maxq = 1100, mlg = 20;

int n,q;
int a[maxn];
ll pres[maxn];

struct Query {
	int qid, L, R;
} ques[maxq];

ll st[mlg][maxn];
int lg2[maxn];
void init_st() {
	lg2[1]=0;
	rep(i,2,maxn-1) lg2[i]=lg2[i>>1]+1;
	rep(i,0,n) st[0][i] = pres[i];
	rep(k,1,mlg-1) rep(i,0,n-(1<<k)+1) st[k][i] = min(st[k-1][i],st[k-1][i+(1<<k-1)]);
}

ll getmin(int l, int r) {
	const int k = lg2[r-l+1];
	return min(st[k][l], st[k][r-(1<<k)+1]);
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
	// freopen("query1.in", "r", stdin), freopen("query1.out", "w", stdout);
	// freopen("query2.in", "r", stdin), freopen("query2.out", "w", stdout);

	cin >> n;
	rep(i,1,n) cin >> a[i];
	rep(i,1,n) pres[i] = pres[i-1] + a[i];
	cin >> q;
	init_st();
	rep(i,1,q) {
		int L,R; cin>>L>>R;
		ques[i].L = L, ques[i].R = R;
		ques[i].qid = i;
		ull ans = 0;
		rep(i,1,n) {
			ll cont = -inf_ll;

			for (int r = max(i, L); r <= n; ++r) {
				const int min_l = max(0, r - R), max_l = min(i - 1, r - L);
				if (min_l > max_l)
					continue;
				// for (int l = min_l; l <= max_l; ++l) {
				// 	cont=max(cont,pres[r]-pres[l]);
				// }
				cont = max(cont, pres[r] - getmin(min_l, max_l));
			}

			ull contx = cont;
			contx += 1LL<<63;
			contx += 1LL<<63;
			ans ^= (ull)i * (ull)contx;
			// cerr<<cont<<' '<<contx << ' '<<(ull)i * (ull)contx << ' ' << ans<<'\n';
		}
		cout << ans << '\n';
	}

	return 0;
}

