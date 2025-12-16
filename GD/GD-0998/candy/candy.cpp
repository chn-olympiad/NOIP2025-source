#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N = 1e5 + 5;

int n,m,ans;
int a[N],b[N],c[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n;i++) cin >> a[i] >> b[i],c[i] = a[i] + b[i];
	sort(a + 1,a + 1 + n);sort(c + 1,c + 1 + n);
	int sum = 0;ans = (m / c[1]) * 2;
	for (int i = 1;i <= n;i++){
		sum += a[i];
		if (sum > m) break;
		ans = max(ans,i + ((m - sum) / c[1]) * 2);
	}cout << ans << "\n";
	return 0;
}
