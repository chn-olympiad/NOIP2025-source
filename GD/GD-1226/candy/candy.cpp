#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define per(i, l, r) for(int i = l; i >= r; i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

#define int ll

const int N = 1e5 + 5;

int n, m;
int a[N], b[N];
int mns, mnid;
int ans = 0, res = 0;
int sum = 0;
int pre[N];

void solve_test_case(){
	cin >> n >> m;
	
	mns = 1e18;
	rep(i, 1, n){
		cin >> a[i] >> b[i];
		sum += a[i];
		if(a[i] + b[i] < mns){
			mns = a[i] + b[i];
			mnid = i;
		}
	}
	
	res = 2 * (m / mns);
	int tmp = m % mns;
	
	sort(a + 1, a + n + 1);
	int p = 1;
	for(; p <= n; p++){
		if(a[p] <= tmp){
			res++;
			tmp -= a[p];
		}else{
			break;
		}
	}
	
	ans = res;
	
	if(sum <= m % mns){
		cout << ans;
		return;
	}
	sum = 0;
	rep(i, p, n){
		sum += a[i];
		int k = (sum - tmp + mns - 1) / mns;
		ans = max(ans, res - 2 * k + i - p + 1);
	}
	cout << ans;
}
signed main(){
	#ifndef LOCAL_TEST
		ios::sync_with_stdio(0);
		cin.tie(0), cout.tie(0);
		freopen("candy.in", "r", stdin);
		freopen("candy.out", "w", stdout);
	#endif

	//---
	
	#ifdef LOCAL_TEST
	
	#endif
	
	int T = 1;
	while(T--) solve_test_case();
	return 0;
}
