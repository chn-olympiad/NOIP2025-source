#include <bits/stdc++.h>
using namespace std;

inline int read(void)
{
	int x=1, f=0; char ch =getchar();
	while (!isdigit(ch)) {if(ch=='-')x=-1;ch=getchar();}
	while(isdigit(ch)){f=(f<<1)+(f<<3)+ch-'0';ch=getchar();}
	return x*f;
}

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4;
int n, a[N+5];

ll s[N+5];

struct info {
	int l, r;
	ll v;
};

int fa[N+5];
ll ans[N+5], tmp[N+5];
bool vis[N+5];

inline int get(int x)
{
	while (fa[x] != x) x = fa[x] = fa[fa[x]];
	return x;
}

ll st[N+5][18];

inline ll query(int l, int r)
{
	int k = __lg(r - l + 1);
	return min(st[l][k], st[r - (1 << k) + 1][k]);
}

info vec[N+5];

const int B = 50;

ll str[N+5][B+5];
bool calced[B+5];

inline void calc(int L)
{
	int len = 0;
	for (int i = L; i <= n; i++) {
		vec[++len] = (info) {i - L + 1, i, s[i] - s[i - L]};
	}
	sort(vec + 1, vec + len + 1, [] (info a, info b) { return a.v > b.v; });
		
	for (int i = 1; i <= n + 1; i++) fa[i] = i, vis[i] = 0, ans[i] = 0;
			
	for (auto i = 1; i <= len; i++) {
		auto v = vec[i];
		for (int j = vis[v.l] ? get(v.l) : v.l; j <= v.r; j = get(j)) {
			vis[j] = 1;
			ans[j] = v.v;
			fa[j] = get(j + 1);
		}
	}			
}

int main(void)
{
	//system("fc query.out query5.ans");
	//return 0;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);

	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];

	int q;
	scanf("%d", &q);
	
	if (n <= 5000) {
		for (int i = n; i >= 0; i--) {
			st[i][0] = s[i];
			for (int b = 1; i + (1 << b) - 1 <= n; b++) {
				st[i][b] = min(st[i][b - 1], st[i + (1 << (b-1))][b-1]);
			}
		}
	}
	
	while (q--) {
		int L, R;
		scanf("%d %d", &L, &R);

		if (L == R) {
			//vector<info> vec;
//			int len = 0;
//			for (int i = L; i <= n; i++) {
//				vec[++len] = (info) {i - L + 1, i, s[i] - s[i - L]};
//			}
//			sort(vec + 1, vec + len + 1, [] (info a, info b) { return a.v > b.v; });
//			
//			for (int i = 1; i <= n + 1; i++) fa[i] = i, vis[i] = 0, ans[i] = 0;
//			
//			for (auto i = 1; i <= len; i++) {
//				auto v = vec[i];
//				for (int j = vis[v.l] ? get(v.l) : v.l; j <= v.r; j = get(j)) {
//					vis[j] = 1;
//					ans[j] = v.v;
//					fa[j] = get(j + 1);
//				}
//			}

			calc(L);
			if (L <= B && !calced[L]) {
				calced[L] = 1;
				for (int i = 1; i <= n; i++) str[i][L] = ans[i];
			}
			
			ull res = 0;
			for (ull i = 1; i <= n; i++) res ^= i * ans[i];
			
			printf("%llu\n", res);
		} else if (n <= 5000) {
			ull outp = 0;
			for (ull i = 1; i <= n; i++) {
				ll ret = -1e18;
				for (int r = i; r <= n && r <= i + R - 1; r++) {
					if (r - L < 0) continue;
					ret = max(ret, s[r] - query(max(r - R, 0), min(r - L, (int)i-1)));
				}
				outp ^= ret * i;
			}
			printf("%llu\n", outp);
		} else if (R <= 50) {
			for (int i = 1; i <= n; i++) tmp[i] = 0;
			for (int i = L; i <= R; i++) {
				if (calced[i]) {
					for (int j = 1; j <= n; j++) tmp[j] = max(tmp[j], str[j][i]);
					continue;
				}
				
				calc(i); calced[i] = 1;
				for (int j = 1; j <= n; j++) {
					str[j][i] = ans[j];
					tmp[j] = max(tmp[j], ans[j]);
				}
			}
			ull res = 0;
			for (ull i = 1; i <= n; i++) res ^= tmp[i] * i;
			printf("%llu\n", res);
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}

