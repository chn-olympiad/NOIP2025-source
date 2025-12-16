#include <bits/stdc++.h>
#define pb push_back
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
bool STSTST;

const int N = 1e5 + 5;

int n,x[N],y[N];
ll m;

bool EDEDED;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios_base::sync_with_stdio(false); cin.tie(0);
//	mt19937 rnd(time(0));
	
	cin >> n >> m;
	int mn = INT_MAX;
	for (int i = 1;i <= n;++i){
		cin >> x[i] >> y[i];
		mn = min(mn,x[i] + y[i]);
	}long long ans = 1ll * m / mn * 2,sum = 0;
	sort(x + 1,x + n + 1);
	for (int i = 1;i <= n;++i){
		sum += x[i];
		if (sum > m) break;
		ans = max(ans,1ll * (m - sum) / mn * 2 + i);
	}cout << ans;
	
//	cerr << "\ntime used: " << 1.0 * clock() / CLOCKS_PER_SEC * 1000.0 << " ms\n";
//	cerr << "memory used: " << abs(&STSTST - &EDEDED) / 1024.0 / 1024.0 << " MB\n";
	return 0;
}
