#include <bits/stdc++.h>
#define int long long
using namespace std;
array<int,2> a[300000];
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;cin>>n>>m;
	int mn = 1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(mn > a[i][0] + a[i][1]){
			mn = a[i][0] + a[i][1];
		}
	}
	sort(a+1,a+n+1);
	int sum = 0;
	for(int i=0;i<=n;i++){
		sum += a[i][0];
		if(m >= sum){
			ans = max(ans, i + (m-sum) / mn * 2);
		}
	}
	cout << ans << endl;
	return 0;
}
