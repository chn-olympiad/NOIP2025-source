#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5,inf = 2e9;
int n,m,ans;
int a[N],b[N],mn = inf;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		mn = min(mn,a[i] + b[i]);
	}
	ans = m / mn;
	ans *= 2;
	m %= mn;
	sort(a + 1,a + n + 1);
	for (int i = 1;i <= n;){
		if (a[i] <= m){
			ans++;
			m -= a[i];
			i++;
		}else if (a[i] + a[i+1] <= mn){
			m += (mn - a[i] - a[i+1]);
			i += 2;
		}else{
			break;
		}
	}
	cout << ans << '\n'; 
	return 0;
} 
