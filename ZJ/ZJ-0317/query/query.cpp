#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 2;
const ll INF = 1e18 + 7;

int n, q;
int a[N];

int l, r;
ll s[N];

namespace czy{
	
const int L = 32 + 2;
	
ll t[N];
	
void solve(){
	for(int i = 1; i <= n; i ++)  s[i] = s[i - 1] + a[i];
	cin >> q;
	while(q --){
		int l, r;  cin >> l >> r;
		ull ans = 0;
		for(int i = 1; i <= n; i ++)  t[i] = -INF;
		for(int i = 1; i <= n; i ++){
			for(int j = i + l - 1; j <= min(i + r - 1, n); j ++){
				for(int k = i; k <= j; k ++)
					t[k] = max(t[k], s[j] - s[i - 1]);
			}
			ans ^= t[i] * i;
		}
		cout << ans << '\n';
	}
}

}

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n;
	for(int i = 1; i <= n; i ++)  cin >> a[i];
		czy::solve();
	
	return 0;
}