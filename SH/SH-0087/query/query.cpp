#include<bits/stdc++.h>
#include<queue>
#include<stack>
#include<map>
#include<vector>
using namespace std;
__int128 inf = 0x3f3f3f3f3f3f3f3f;
long long n, qn, a[50010], f[50010];
__int128 ans[50010], mod = 1;
unsigned long long fa, tmp;
deque<long long> q, idq;
void solve(){
	scanf("%lld", &n);
	for(int i = 1; i <= n; i++){
		scanf("%lld", &a[i]);
		f[i] = f[i - 1] + a[i];
	}
	scanf("%lld", &qn);
	for(int i = 1; i <= qn; i++){
		long long ll, rr;
		scanf("%lld%lld", &ll, &rr);
		fa = 0;
		for(long long j = 1; j <= n; j++){
			ans[j] = -inf;
			long long p = max(max(j, ll) - rr + 1, 1ll), lp = p;
//			printf("%lld\n", j);
			for(int k = max(j, ll); k - j + 1 <= rr && k <= n; k++){
				
				long long rp = min(k - ll + 1, j);
				
				while(k - rr + 1 > lp){
					lp++;
					if(!q.empty() && idq.back() < lp){
						idq.pop_back();
						q.pop_back();
					}
				}
//				printf("%lld %lld %lld\n", lp, rp, k);
				while(p <= rp){
					while(!q.empty() && q.front() > f[p - 1]){
						q.pop_front();
						idq.pop_front();
					}
					q.push_front(f[p - 1]);
					idq.push_front(p);  
					p++;
				}
				ans[j] = max(ans[j], (__int128)f[k] - (__int128)q.back());
			}
//			printf("orans%lld", (long long)ans[j]);
			ans[j] *= (__int128)j;
			ans[j] %= mod;
			ans[j] += mod;
			ans[j] %= mod;
//			printf("ans%llu\n", (unsigned long long)ans[j]);
			fa ^= (unsigned long long)ans[j];
			while(!q.empty()){
				q.pop_back();
				idq.pop_back();
			}
		}
		printf("%llu\n", fa);
	}
}
int main(){
//	printf("%lld", 7 * 7 * 7 * 7 * 7 * 7 * 7); 
	mod <<= 64;
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	solve();
	
	return 0;
} 
