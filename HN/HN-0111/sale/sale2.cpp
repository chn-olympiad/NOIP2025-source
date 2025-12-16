#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin), freopen(#x".out","w",stdout)
#define emp emplace_back
using namespace std;
using ll=long long;
const int kn = 5e3 + 53, mod = 998244353;
int n, m, a[kn];
ll pw2[kn];

namespace sv1{
	int b[kn];
	ll ans1 = 0;
	inline bool cmp(int x, int y){
		if(a[x]*2/b[x] != a[y]*2/b[y]) return a[x]*2/b[x] > a[y]*2/b[y];
		return a[x] > a[y];
	}
	inline ll calc(){
		vector<int> rp(n);
		for(int i=1; i<=n; ++i) rp[i-1] = i;
		sort(rp.begin(), rp.end(), cmp);
		int mm = m;
		ll ans = 0;
		for(auto i: rp){
			if(mm >= b[i]){
				ans += a[i];
				mm -= b[i];
			}
		}
		return ans;
	}
	inline ll calc2(){
		int mm = m;
		ll ans = 0;
		vector<int> vec, vec2;
		for(int i=1; i<=n; ++i){
			if(b[i] == 2) vec.emp(a[i]);
			else vec2.emp(i);
		}
		sort(vec2.begin(), vec2.end(), [](int x, int y){ return a[x] > a[y]; });
		for(int i=(mm&1); i<vec2.size(); i+=2){
			if(i < vec2.size() - 1) vec.emp(a[vec2[i]] + a[vec2[i+1]]);
			else vec.emp(a[vec2[i]]);
		}
		if((mm & 1) && !vec2.empty()){
			ans += a[vec2[0]];
			--mm;
		}
		sort(vec.begin(), vec.end(), [](int x, int y){ return x > y; });
		for(int i=0; i<(mm>>1)&&i<vec.size(); ++i){
			ans += vec[i];
		}
		return ans;
	}
	void dfs(int u){
		if(u > n){
			ll res = calc(), res2 = calc2();
			if(res == res2){ ++ans1; }
//			for(int i=1; i<=n; ++i) printf("%d ", b[i]); //
//			printf(": %lld %lld\n", res, res2); //
			return;
		}
		b[u] = 1;
		dfs(u + 1);
		b[u] = 2;
		dfs(u + 1);
	}
	inline void _solv(){
		ans1 = 0;
		dfs(1);
		printf("%lld\n", ans1);
	}
}

namespace sv2{
	ll ans = 0;
	inline void _solv(){
		ans = pw2[n];
//		if(n < 3){ printf("%lld\n", pw2[n]); return; }
		sort(a + 1, a + n + 1);
		// w[n] = 2
		for(int i=1; i<n; ++i){ // a2
			if(a[i] * 2 <= a[n]) continue;
			for(int j=0; j<i; ++j){ // a1
				if(a[i] + a[j] < a[n]){
//					printf("[1]: %d %d %d\n", a[i], a[j], a[n]);
					if(j) ans = (ans - pw2[j-1]) % mod;
					else ans = (ans - 1) % mod;
				}
			}
		}
		// w[n] = 1
		for(int i=0; i<n-1; ++i){ // a1
			if(a[i] + a[n] < a[n-1]){
				printf("[2]: %d %d %d\n", a[i], a[n], a[n-1]);
				if(i) ans = (ans - pw2[i-1]) % mod;
				else ans = (ans - 1) % mod;
			}
		}
		printf("%lld\n", (ans % mod + mod) % mod);
	}
}

namespace sv4{
	inline void _solv(){
	}
}

namespace sv5{
	inline void _solv(){
		ll sum = 1;
		for(int i=1; i<=n; ++i){
			sum = sum * 2 % mod;
		}
		printf("%lld\n", sum);
	}
}

namespace sv6{
	ll ans = 0;
	inline void _solv(){
		ans = 1;
		for(int i=1; i<=n; ++i){
			ans = ans * 2 % mod;
			sv1::b[i] = 2;
		}
		ans = (ans - n + mod) % mod;
		for(int i=1; i<=n; ++i){
			sv1::b[i] = 1;
			int res1 = sv1::calc(), res2 = sv1::calc2();
			if(res1 == res2) ++ans;
			sv1::b[i] = 2;
		}
		printf("%lld\n", ans);
	}
}

inline void _solv(){
}

signed main(){
//	FILE(sale2);
	cin.tie(0)->ios::sync_with_stdio(false);
	pw2[0] = 1;
	for(int i=1; i<kn; ++i) pw2[i] = pw2[i-1] * 2 % mod;
	int Case, T; cin >> Case >> T;
	while(T--){
		cin >> n >> m;
		for(int i=1; i<=n; ++i){ cin >> a[i]; }
		_solv();
		continue; //
		printf("\n\n"); //
		if(Case <= 5) sv1::_solv(); // n <= 10 // done
		else if((Case >= 7 && Case <= 9) || Case == 14 || Case == 15) sv2::_solv(); // m = 2 // done
		else if(Case == 18) sv5::_solv(); // A: a1 = .. = an // done
		else if((Case >= 10 && Case <= 12) || Case == 19 || Case == 20) sv4::_solv(); // B: ai > 5e8
		else if(Case == 16) sv5::_solv(); // m = 2n - 1 // done
		else if(Case == 17) sv6::_solv(); // m = 2n - 2 // done
	}
	return 0;
}
