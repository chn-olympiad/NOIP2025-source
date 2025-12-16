#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int nMax = 50005, logMax = 16, BMax = 33;
int a[nMax];
ll s[nMax];

class ST {
	public:
		ll c[nMax][logMax];
		void build(int n, int h){
			for(int i = 0; i + h <= n; i++)
				c[i][0] = s[i + h] - s[i];
			for(int k = 0; k < logMax - 1; k++)
				for(int i = 0; i + (1 << k) + h <= n; i++)
					c[i][k + 1] = max(c[i][k], c[i + (1 << k)][k]);
		}
		ll query(int L, int R){
			int k = 31 - __builtin_clz(R - L);
			return max(c[L][k], c[R - (1 << k) + 1][k]);
		}
} st[BMax];

int main(){
	int n; scanf("%d", &n);
	for(int i = 1; i <= n; i++) scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= BMax; i++) st[i].build(n, i);
	int q; scanf("%d", &q);
	for(int i = 0, L, R; i < q; i++){
		scanf("%d%d", &L, &R);
		
	}
	
	
	return 0;
}
