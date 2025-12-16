#include <bits/stdc++.h>
#define ll long long
#define uLL unsigned long long
using namespace std;
const int N = 1e5 + 5;
int n, a[N], Q;
ll qz[N], maxn = -1e10;
uLL sum, Mod = 9223372036854775807;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i], qz[i] = qz[i - 1] + a[i];
	cin >> Q;
	while(Q--){
		int l, r;
		cin >> l >> r;
		sum = 0;
		for(int i = 1;i <= n;i++){
			maxn = -1e10;
			for(int j = l;j <= r;j++){
				for(int k = i - j + 1;k <= i;k++){
					maxn = max(maxn, qz[k + j - 1] - qz[k - 1]);
				}
			}
//			cout << maxn << " ";
			if(maxn < 0) sum ^= (i * maxn + Mod) % Mod;
			else sum ^= (i * maxn) % Mod;
		}
//		cout << "\n";
		cout << sum << "\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
