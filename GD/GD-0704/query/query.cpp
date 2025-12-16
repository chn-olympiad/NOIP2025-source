#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int N = 100005;
ll mod;
ll a[N] , n , cc[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i];
	}
	int q;
	cin >> q;
	while(q--){
		int l , r;
		cin >> l >> r;
		for(int i = 1 ; i <= n ; i++){
			cc[i] = -1000000000000;
		}
		for(int i = l ; i <= r ; i++){
			for(int k = 1 ; k <= n - i + 1 ; k++){
				int k1 = k + i - 1;
				int ans = 0;
//				cout << k << " " << k1 << " " << 1 << endl;
				for(int id = k ; id <= k1 ; id++){
					ans += a[id];
				}
//				cout << ans << endl;
				for(int id = k ; id <= k1 ; id++){
					cc[id] = max(1ll * ans , cc[id]);
				}
			}
		}
		ll ans = 0;
		for(int i = 1 ; i <= n ; i++){
			cout << cc[i] << " ";
		}
		cout << endl;
		for(int i = 1 ; i <= n ; i++){
			ans ^= i * cc[i];
		}
		if(ans < 0) cout << ans + pow(2 , 64) << endl;
		else cout << ans << endl;
	}
}/*4
2 4 -5 1
3
1 2
3 4
1 4
*/
