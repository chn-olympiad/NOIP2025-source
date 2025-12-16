#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;

const int N = 1e5 + 10;
const ll INF = 1e18;

ll n;
ll a[N], sum[N];
ll ans[N];
ull tot;


int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		
	}
	
	ll q;
	cin >> q;
	while(q--){
		tot = 0;
		for(int i = 1; i <= n; i++)ans[i] = -INF;
		ll L, R;
		cin >> L >> R;
		for(int len = L; len <= R; len ++){
			for(int l = 1;l + len - 1 <= n ; l++){
				ll r = l + len - 1;
				ll t = sum[r] - sum[l - 1];
				for(int j = l; j <= r; j++){
					ans[j] = max(ans[j], t);
				}
			}
		}
		for(int i = 1; i <= n; i++){
			ull t = i * ans[i];
			tot = tot ^ t;
		}
		cout << tot << '\n';
	}
	return 0;
}