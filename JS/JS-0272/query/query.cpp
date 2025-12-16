#include<bits/stdc++.h>
using namespace std;

int N, Q;
long long A[100005];
pair<int, int> query[10005];
long long ans[100005][35];

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%d", &N);
	for (int i = 1; i <= N; i ++){
		scanf("%lld", &A[i]);
		A[i] += A[i - 1];
	}
	scanf("%d", &Q);
	memset(ans, -0x3f, sizeof(ans));
	for (int len = 1; len <= 33; len ++){
		for (int l = 1; l <= N; l ++){
			if (l + len - 1 > N) continue;
			for (int k = l; k < l + len; k ++){
				ans[k][len] = max(ans[k][len], A[l + len - 1] - A[l - 1]);
			}
		}
	}
	for (int i = 1; i <= Q; i ++){
		unsigned long long Res = 0;
		scanf("%d %d", &query[i].first, &query[i].second);
		for (int j = 1; j <= N; j ++){
			long long res = -0x3f3f3f3f3f3f3f3fll;
			for (int k = query[i].first; k <= query[i].second; k ++){
				res = max(res, ans[j][k]);
			}
			Res ^= 1ull * j * (unsigned long long)res;
		}
		cout << Res << "\n";
	}

	return 0;
}
