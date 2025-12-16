#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
const long long P = 9223372036854775808;
const int M = INT_MAX;
typedef long long LL;
int a[N], lj, rj, n, q, r = -M;
LL ans;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i ++){
		scanf("%d", &a[i]);
		a[i] += a[i-1];
	}
	scanf("%d", &q);
	while(q --){
		scanf("%d %d", &lj, &rj);
		for(int i = 1; i <= n; i ++){
			for(int j = lj; j <= rj; j ++){
				for(int k = i; k <= i + j - 1; k ++){
					if(k - j + 1 > 0 && k <= n){
						//cout << i << ' ' << k-j+1 << ' ' << k << ' ';
						r = max(r, a[k] - a[k-j]);
						//cout << r << endl;
					}
				}
			}
			//ans = (ans ^ ((i*r)%P)) % P;
			if(r < 0){
				ans = ans ^ ((i * r + P + P));
			}
			else ans = ans ^ ((i * r));
			//cout << i << ' ' << r << endl;
			r = -M;
		}
		if(ans < 0){
			cout << ans + 9223372036854775808 + 9223372036854775808 << '\n';
		}
		else{
			printf("%lld\n", ans);
		}
		ans = 0;
	}
	return 0;
} 
