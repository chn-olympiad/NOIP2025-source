#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10;
const long long P = 998244353;
int a[N], n, c, t, m, k1, k2;
bool f1, f2;
long long quai(int n, int a, int p){
	if(n == 0) return 1;
	if(n&1==1){
		return ((a*quai(n-1, a, p))%p);
	}
	else{
		long long r = quai(n/2, a, p);
		r = (r * r) % p;
		return r;
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c, &t);
	while(t --){
		if(c == 16){
			f1 = 0;
			f2 = 0;
			k1 = 0;
			k2 = 0;
			scanf("%d %d", &n, &m);
			for(int i = 1; i <= n; i ++){
				scanf("%d", &a[i]);
			}
			sort(a+1, a+1+n);
			for(int j = 2; j <= n; j ++){
				if((a[j]/2) >= (a[1]/2) && f2 == 0){
					k2 = j;
					f2 = 1;
				}
				if(f2) break;
			}
			long long ans1 = quai(n-1, 2, P);
			long long ans2 = quai(n-k2+1, 2, P);
			long long ans3 = (ans1 + ans2) % 998244353;
			//cout << k1 << ' ' << k2;
			printf("%lld\n", ans3);
		}
		if(c == 18){
			long long ans = quai(n, 2, P);
			printf("%lld", ans);
		}
	}
	return 0;
} 
