#include <bits/stdc++.h>
#define int long long
#define pp pair<int, int>
using namespace std;
const int INF=0x3f3f3f3f, M=1e5+5;
int n, m, minn=INF, ans, idx;
int a[M], b[M], c[M];
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i=1; i<=n; i++) cin >> a[i] >> b[i], c[i]=a[i]+b[i], minn=min(minn, c[i]);
	sort(a+1, a+n+1);
	for (int i=1; i<=n; i++){
		if (a[i]+a[i] > minn){
			idx=i;
			break;
		}
		m-=a[i], ans++;
	}
	ans+=(m/minn)*2; m%=minn;
	if (m + a[idx-1] > minn) ans++;
	cout << ans;
	return 0;
} 
