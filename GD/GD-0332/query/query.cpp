#include <bits/stdc++.h>

using namespace std;

#define int long long
const int N = 5e4+10;
const int mod = (1<<64);
int a[N];
int pre[N];
int ct[N]; 
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout); 
	int n;
	cin >> n;
	for(int i = 1; i <= n; i++)
		cin >> a[i];
	for(int i = 1; i <= n; i++)
		pre[i] = pre[i-1]+a[i];
	int q;
	cin >> q;
	while(q--){
		int L, R;
		cin >> L >> R;
		int ans=0;
		if(L == R){
			int sum = 0;
			for(int i = 0; i < L; i++)
				sum += a[i];
			for(int i = 1; i+L-1 <= n; i++){
				sum += a[i+L-1]-a[i-1];
				for(int j = i; j <= i+L-1; j++)
					ct[j] = max(ct[j], sum);
				
			}
			for(int i = 1; i <= n; i++)
				(ans ^= (i*ct[i] % mod)) %= mod;
			cout << ans << endl;
		}
		cout << ans << endl;
	}
	return 0;
}
