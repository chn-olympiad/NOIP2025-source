#include <iostream>
#include <fstream>
#include <algorithm>
#include <cstring>
#define int long long 
using namespace std;
using i64 = long long;
ifstream fin("sale.in");
ofstream fout("sale.out");
const int MAXN = 15;
const int mod = 998244353;
int a[MAXN];
struct candy {
	double a, w, id;
	double v;
	bool operator> (candy rhs) const {
		if (v == rhs.v && a == rhs.a) return id < rhs.id;
		else if (v == rhs.v) return a > rhs.a;
		return v > rhs.v;
	} 
} candies[MAXN];
signed main() {
	int c, t;
	fin >> c >> t;
	while (t--) {
		memset(a, 0, sizeof(a));
		memset(candies, 0, sizeof(candies)); 
		int n, m;
		fin >> n >> m;
		for (int i = 0; i < n; ++i) fin >> a[i];
		int maxx = (1 << n) - 1, ans = 0;
		for (int state = 0; state <= maxx; ++state) {
			for (int i = 0; i < n; ++i) {
				candies[i].a = a[i];
				candies[i].id = i;
			}
			for (int i = 0; i < n; ++i) {
				int mask = (1 << i);
				if ((state & mask) == mask) candies[i].w = 2;
				else candies[i].w = 1;
				candies[i].v = candies[i].a / candies[i].w;
			}
			sort(candies, candies + n, greater<candy>());
			int tmpm = m, sum = 0;
			for (int i = 0; i < n; ++i) {
				if (tmpm < candies[i].w) continue;
				tmpm -= candies[i].w;
				sum += candies[i].a;
			}
			bool check = 0;
			for (int bstate = 0; bstate <= maxx; ++bstate) {
				int tmpm = m, tmpsum = 0;
				bool flag = 0;
				for (int i = 0; i < n; ++i) {
					int mask = (1 << i);
					if ((bstate & mask) == mask) {
						if (tmpm < candies[i].w) {
							flag = 1;
							break;
						}
						tmpm -= candies[i].w;
						tmpsum += candies[i].a;
					}
				}
				if (flag) continue;
				if (tmpsum > sum) {
					check = 1;
					break;
				}
			}
			if (!check) ans = (ans + 1) % mod;
		}
		fout << ans << "\n"; 
	}
	return 0;
} 
