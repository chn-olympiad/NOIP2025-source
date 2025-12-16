#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
constexpr int inf = 0x3f3f3f3f3f3f3f3f;
constexpr int mod = 998244353;
constexpr int N = 5e4+5;

int n, q;
int a[N];
int sum[N];

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	cin >> q;
	while(q--){
		int L, R;
		cin >> L >> R;
		vector<ull> ans;
		for(int i = 1; i <= n; i++){
			int res = -inf;
			for(int len = L; len <= R; len++){
				for(int l = max(1ll, i-len+1); l <= i; l++){
					int r = l+len-1;
					res = max(res, sum[r] - sum[l-1]);
				}
			} 
			ans.push_back(res*i);
		}
		ull res = 0;
		for(int i: ans){
			res ^= i;
		}
		cout << res << '\n';
	}
	
	return 0;
}







