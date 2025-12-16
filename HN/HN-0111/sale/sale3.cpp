#include<bits/stdc++.h>
#define FILE(x) freopen(#x".in","r",stdin), freopen(#x".out","w",stdout)
#define emp emplace_back
using namespace std;
using ll=long long;
const int kn = 5e3 + 53, mod = 998244353;
int n, m, a[kn], b[kn];
int ans1 = 0;

inline bool cmp(int x, int y){
	if(a[x]*2/b[x] != a[y]*2/b[y]) return a[x]*2/b[x] > a[y]*2/b[y];
	return a[x] > a[y];
}
inline int calc(){
	vector<int> rp(n);
	for(int i=1; i<=n; ++i) rp[i-1] = i;
	sort(rp.begin(), rp.end(), cmp);
	int mm = m, ans = 0;
	for(auto i: rp){
		if(mm >= b[i]){
			ans += a[i];
			mm -= b[i];
		}
	}
	return ans;
}
inline int calc2(){
	int mm = m, ans = 0;
	vector<int> vec, vec2;
	for(int i=1; i<=n; ++i){
		if(b[i] == 2) vec.emp(a[i]);
		else vec2.emp(i);
	}
	sort(vec2.begin(), vec2.end(), [](int x, int y){ return x > y; });
	for(int i=(mm & 1); i<vec2.size(); i+=2){
		if(i < vec2.size() - 1) vec.emp(a[vec2[i]] + a[vec2[i+1]]);
		else vec.emp(a[vec2[i]]);
	}
	if(mm & 1){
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
		int res = calc(), res2 = calc2();
		for(int i=1; i<=n; ++i) printf("%d ", b[i]);
		printf(": %d %d\n", res, res2);
		if(res == res2){
			++ans1;
		}
		return;
	}
	b[u] = 1;
	dfs(u + 1);
	b[u] = 2;
	dfs(u + 1);
}

inline void _solv(){
	cin >> n >> m;
	for(int i=1; i<=n; ++i){
		cin >> a[i];
	}
	dfs(1);
	printf("%d\n", ans1);
}
signed main(){
	cin.tie(0)->ios::sync_with_stdio(false);
	int T; cin >> T >> T;
	while(T--) _solv();
	return 0;
}
