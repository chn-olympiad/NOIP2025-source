#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e4 + 9, LOGN = 15;
#define re(i, n) for(ll (i) = 1; (i) <= (n); i++)
#define rr(i, l, r) for(ll (i) = l; (i) <= r; (i)++)
#define push_back pb
ll n, a[N];
ll psum[N];
ll st[N][LOGN];
ll q;
ll rmq(ll l, ll r) {
	ll tmp = log2(r - l + 1);
	return min(st[l][tmp], st[r - (1 << tmp) + 1][tmp]); 
}
void solveBF() {
	rr(i, 0, n) st[i][0] = psum[i];
	re(j, LOGN - 1) {
		rr(i, 0, n) {
			st[i][j] = min(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	cin>>q;
	while(q--) {
		ll l, r;
		cin>>l>>r;
		unsigned long long res = 0;
		re(i, n) {
			ll maxx = -1e18;
			rr(j, i, n) {
				ll L = max(1LL, j - r + 1);
				ll R = min(i, j - l + 1);
				if(L > R) continue;
				ll minn = rmq(L - 1, R - 1);
//				cout<<"D"<<L<<" "<<R<<" "<<j<<" "<<minn<<endl;
				ll ans = psum[j] - minn;
				maxx = max(maxx, ans);
			}
			res ^= (unsigned long long)((unsigned long long)i * (unsigned long long)maxx);
//			cout<<"D"<<i<<" "<<maxx<<endl; 
		}
		cout<<res<<endl; 
	}
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin>>n;
	re(i, n) cin>>a[i];
	re(i, n) psum[i] = psum[i - 1] + a[i];
	solveBF();
	
	return 0;
}

