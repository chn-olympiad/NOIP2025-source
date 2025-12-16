#include<bits/stdc++.h>
using namespace std;
namespace cqsunny{
	int n, rq;
	int a[50010];
	long long s[50010];
	long long maxn[50010];
	deque<pair<long long, int>> q;
	int main(){
		scanf("%d", &n);
		for(int i = 1; i <= n; ++ i){
			scanf("%d", &a[i]);
			s[i] = s[i - 1] + a[i];
		}
		scanf("%d", &rq);
		while(rq --){
			for(int i = 1; i <= n; ++ i){
				maxn[i] = -1e14;
			}
			int l, r;
			scanf("%d %d", &l, &r);
			for(int i = l; i <= r; ++ i){
				while(!q.empty()) q.pop_back();
				for(int j = 1; j <= n; ++ j){
					while(!q.empty() && q.front().second < j) q.pop_front();
					if(j + i - 1 <= n){
						int t = s[j + i - 1] - s[j - 1];
						while(!q.empty() && q.back().first < t) q.pop_back();
						q.push_back({t, j + i - 1});
					}
					maxn[j] = max(maxn[j], q.front().first);
				}
			} 
			unsigned long long ans = 0;
			for(int i = 1; i <= n; ++ i){
				ans ^= (unsigned long long)i * maxn[i];
			}
			cout << ans << '\n'; 
		}
		return 0;
	}
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout); 
	return cqsunny::main();
} 
