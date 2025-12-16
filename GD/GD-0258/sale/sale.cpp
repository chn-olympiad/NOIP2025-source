#include <bits/stdc++.h>
using namespace std;
const int N = 5009;
const long long md = 998244353;
struct Node{
	long long v;
	int id;
}b[N];
long long fpow(long long a, long long b, long long p){
	if(b == 0){
		return 1;
	}
	long long t = fpow(a, b/2, p);
	return (t%2) ? (t*t%p)*a%p : t*t%p;
}
int C, T;
int n, m;
long long a[N], dp[N];
bool cmp(long long x, long long y){
	return x > y;
}
bool cmp1(Node x, Node y){
	if(x.v == y.v){
		return a[x.id] > a[y.id];
	}
	return x.v > y.v;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &C, &T);
	while(T--){
		scanf("%d %d", &n, &m);
		for(int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
			a[i] *= 2;
		}
		sort(a+1, a+1+n, cmp);
		bool flag = true;
		for(int i = 1; i <= n; i++){
			if(a[i] != a[i-1]){
				flag = false;
			}
		}
		if(flag){
			printf("%lld\n", fpow(2, n, md));
			continue;
		}
		long long ans = 0;

		for(int i = 0; i < (1<<n); i++){
			//cout << i << endl;
			for(int j = 1; j <= n; j++){
				if((i&(1<<(j-1))) != 0){
					b[j].v = a[j]/2;
				}else{
					b[j].v = a[j];
				}
				b[j].id = j;
				//cout << b[j].v << " " << b[j].id << " ";
			}
			//cout << endl;
			
			for(int j = 1; j <= m; j++){
				dp[j] = 0;
			}
			for(int k = 1; k <= n; k++){
				for(int j = m; j >= a[k]/b[k].v; j--){
					dp[j] = max(dp[j], dp[j-a[k]/b[k].v]+a[k]);
				}
			}
			sort(b+1, b+1+n, cmp1);
			long long sum = 0, mx = dp[m], tmp = m;
			for(int j = 1; j <= n; j++){
				if(tmp >= a[b[j].id]/b[j].v){
					tmp -= a[b[j].id]/b[j].v;
					sum += a[b[j].id];
				}
				//cout << b[j].id << " " << b[j].v << " " << a[b[j].id] << " " << tmp << endl;
			}
			if(sum == mx){
				ans = (ans+1)%md;
			}
			
		}
		printf("%lld\n", ans);
	}
	return 0;
}
