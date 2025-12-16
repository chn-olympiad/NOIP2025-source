#include<bits/stdc++.h>
using namespace std;

const int MOD=998244353;

int c, t;
int n, m;
int arr[50004];
long long ans=1;

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> arr[i];
		}
		for(int i=0;i<n;i++){
			ans *= 2;
			ans = ans % MOD;
		}
		cout << ans << endl;
	}
	return 0;
}

