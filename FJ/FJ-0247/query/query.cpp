#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef long long ll;
const int N = 5e4 + 5;

int n, q, L, R;
ll a[N], maxn;
ull maxn_, ans;

int main(){
	freopen("query.in", "r", stdin);
	freopen("qurey.out", "w", stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; ++i){
		scanf("%d", &a[i]);
		a[i] += a[i - 1];
	}
	scanf("%d", &q);
	while(q--){
		scanf("%d%d", &L, &R);
		ans = 0;
	    for(int i = 1; i <= n; ++i){
	    	maxn = 0;
	    	for(int len = L; len <= R; ++len){
	    		for(int j = max(1, i - len + 1); j <= i && j + len - 1 <= n; ++j){
	    			maxn = max(maxn, a[j + len - 1] - a[j - 1]);
				}
			}
			if(maxn < 0) maxn_ = -maxn;
			else maxn_ = maxn;
			ans ^= i * maxn_;
		}
		if(ans < 0) ans = -ans;
		cout << ans << '\n';
	}
	return 0;
} 
