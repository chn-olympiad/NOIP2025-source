#include <bits/stdc++.h>
using namespace std;
const int N = 5e3+10;
const int MOD = 998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,ans=0;
	cin >> c >> t;
	while (t--){
		int arr[N];
		int n,m;
		cin>>n>>m;
		for (int i = 1;i <= n;i++){
			cin >> arr[i];
		}
		for (int i = 1;i <= n;i++){
			for (int j = i+1;j <= n;j++){
				for (int k = 1;k <= n;k++){
					if (k!=i && k != j){
						if (arr[i]+arr[j] < arr[k] && arr[i] >= arr[j] && arr[j] >= arr[k]/2){
							ans++;
							ans = ans % MOD;
						}
					}
				}
			}
		}
		for (int i = 1;i <= n;i++){
			for (int j = i+1;j <= n;j++){
				if (arr[i]<arr[j] && arr[i]/2 >= arr[j]){
					ans++;
					ans = ans % MOD;
				}
				
			}
		}
		cout << ans << endl;
	}
	return 0;
}
