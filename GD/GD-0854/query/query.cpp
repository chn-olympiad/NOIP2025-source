#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long

using namespace std;

const int N = 5e4 + 10;

int n, q;
int a[N];
int pre[N];

signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	cin >> n;
	for(int i = 1; i <= n; ++ i) cin >> a[i], pre[i] = pre[i - 1] + a[i];
	
	cin >> q;
	for(int b = 1; b <= q; ++ b){
		int l, r; cin >> l >> r;
		ull k;
		if(l == r){
			for(int i = 1; i <= n; ++ i) k = (i == 1 ? a[i] : k ^ a[i]);
			cout << k << '\n';
		}
	}
	
	return 0;
}
