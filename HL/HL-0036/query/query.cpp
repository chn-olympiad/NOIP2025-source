#include <cstdio>
#include <algorithm>
using namespace std;

typedef unsigned long long ull;
long long arr[100005], sum[100005], ans[100005];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n; scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%lld", arr + i);
		sum[i] = sum[i - 1] + arr[i];
		ans[i] = (1 << 30);
	}
	int q; scanf("%d", &q);
	for (int i = 0; i < q; i++) {
		ull res = 0;
		int L, R; scanf("%d%d", &L, &R);
		for (int l = L; l <= R; l++) {
			for (int st = 1; st + l <= n; st++) {
				long long wei = sum[st + l - 1] - sum[st - 1];
				for (int j = st; j <= st + l; j++) {
					ans[j] = min(ans[j], wei);
				}
			}
		}
		for (int i = 1; i <= n; i++) {
			res ^= (i * (unsigned long long)ans[i]);
		}
		printf("%llu\m", )
	}
}