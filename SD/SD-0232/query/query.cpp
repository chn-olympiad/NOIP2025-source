#include<bits/stdc++.h>
using namespace std;

//_________________________________________________________________________________________________________________________________________
const int N = 50009, M = 19;
int n, a[N], q;
int st[N][M];
int pre[N];
unsigned long long val[N];

void init(){
	for(int i = 1; i <= n; i++) st[i][0] = a[i];
	for(int k = 1; k < M; k++){
		for(int i = 1; i + (1 << k) - 1 <= n; i++){
			
		}
	}
}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%d", &n);
	for(int i = 1; i <= n; i++){
		scanf("%d", &a[i]);
		pre[i] = pre[i - 1] + a[i];
	}
	scanf("%d", &q);
	for(int i = 1; i <= q; i++){
		int L, R;
		scanf("%d%d", &L, &R);
		memset(val, 0, sizeof(val));
		unsigned long long ans;
		for(int l = 1; l <= n; l++){
			for(int r = min(l + L - 1, n); r <= min(l + R - 1, n); r++){
				for(int i = l; i <= r; i++){
					val[i] = max(val[i], (unsigned long long)pre[r] - pre[l - 1]);
				}
			}
		}
		for(int i = 1; i <= n; i++){
			ans ^= i * val[i];
		}
		printf("%ull\n", ans);
	}
	
	return 0;
}

