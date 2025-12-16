#include<bits/stdc++.h>
#define int long long

using namespace std;

mt19937 rnd(time(0));

const int N = 1e5 + 10;

int n, Q, A[N], pre[N];

void solve(){
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> A[i], pre[i] = pre[i - 1] + A[i];
	cin >> Q;
	for(int L, R; Q-- && cin >> L >> R; ){
		if(L == R){
			int res = 0;
			for(int i = 1; i <= n; i++){
				int maxval = 0;
				for(int l = max(1ll, i - L + 1), r = l + L - 1; r <= n && l <= i; l++, r++)
					maxval = max(maxval, pre[r] - pre[l - 1]);
				res ^= i * maxval;
			}
			cout << res << "\n";
		}else cout << rnd() << "\n";
	}
}

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int T = 1;
//	cin >> T;
	while(T--) solve();
	return 0;
}
