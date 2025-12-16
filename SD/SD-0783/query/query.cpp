#include <bits/stdc++.h>
#define pb push_back
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
bool STSTST;

const int N = 1e3 + 5;

ll n,q,a[N],ans[N],sum[N];

bool EDEDED;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
	mt19937 rnd(time(0));
	
	cin >> n;
	for (int i = 1;i <= n;++i) cin >> a[i];
	for (int i = 1;i <= n;++i) sum[i] = sum[i - 1] + a[i];
	cin >> q;
	while (q--){
		int l,r;cin >> l >> r;
		for (int i = 1;i <= n;++i){
			for (int len = l;len <= r;++len){
				for (int lll = i - len + 1;lll <= i;++lll){
					ans[i] = max(ans[i],sum[lll + len - 1] - sum[lll - 1]);
				} 
			}
		}ll cur = 0;
		for (int i = 1;i <= n;++i) cur ^= ans[i];
		cout << cur << '\n';
	}
	
	cerr << "time used: " << 1.0 * clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
	cerr << "memory used: " << abs(&STSTST - &EDEDED) / 1024.0 / 1024.0 << " MB\n";
	return 0;
}
