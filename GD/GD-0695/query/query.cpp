#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const ll MAXN = 1e4+5;
const ll INF = 1e8;
ll q, n, L, R, mod;
ll a[MAXN];
ll s[MAXN][MAXN];
void num_s(){
	for(ll i = 0; i < n; i++){
		ll cnt = 0;
		for(ll j = i; j < n; j++){
			cnt+=a[j];
			s[i][j] = cnt;
//			cout << "i" << i << " j" << j << " "<< cnt << " as" << endl;
		}
	}
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
//	cout << n; 
	for(ll i = 0; i < n; i++){
		cin >> a[i];
	} 
//	cout << a[n-1];
//	mod = 2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2*2;
//	for(ll i = 0;i < 64; i++){
//		mod*=2;
//	}
//	mod = quick_pow((ll)64);
//	cout << mod << endl;
	num_s();
	cin >> q;
	for(ll i = 0; i < q; i++){
		cin >> L >> R; 
		vector<ll> k;
//		cout << "???2" << endl;
		for(ll l = 1; l <= n; l++){
			ll maxq = -INF;
			for(ll r = l; r <= n; r++){
				if(r-l+1<=R && r-l+1>=L){
					maxq = max(s[l-1][r-1], maxq);
				}
			} 
			k.push_back(maxq);
		}
//		for(ll j = 0; j < n; j++){
//			cout << k[j] << " ";
//		}
		ll countq = k[0];
//		cout << "???2" << endl;
//		cout << countq;
		for(ll j = 1; j < n; j++){
			ll tmp_i = j+1;
			countq^=tmp_i*k[j];
		}
		cout << countq << endl;
	}
	return 0;
}
