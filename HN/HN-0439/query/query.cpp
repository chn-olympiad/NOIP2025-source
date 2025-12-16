#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
ll n;
ll a[50005],ans[50005],sum[50005];

void work(){
	ll L,R;
	cin >> L >> R;
	for(int i = 1;i <= n;i++){
		ans[i] = -1e18;
	}
	for(int i = 1;i <= n;i++){
		ll mx = -1e18;
		for(int j = n;j >= i;j--){
			if(L <= j - i + 1 && j - i + 1 <= R){
				mx = max(mx,sum[j] - sum[i - 1]);
			}
			ans[j] = max(ans[j],mx);
		}
	}
	ull ANS = 0;
	for(int i = 1;i <= n;i++){
		ANS ^= ull(i) * ans[i];
		// cout << ans[i] << " ";
	}
	// cout << "\n";
	cout << ANS << "\n";
	return ;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	ll T;
	cin >> T;
	while(T--) work();
	return 0;
}