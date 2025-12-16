#include <bits/stdc++.h>
using namespace std;
const int N = 100009;
int n,m,a[N],b[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;++i) {
		cin >> a[i] >> b[i];
		b[i] += a[i];
	}
	a[n+1]=b[n+1]=m+2;
	sort (a + 1,a + n + 1);
	sort (b + 1,b + n + 1);
	int ans = 0, pos = 1;
	while (a[pos+1]<=b[1]/2&&pos<=n) {
		if (m < a[pos]) {
			cout << ans << endl;
			return 0;
		}
		m-=a[pos]; pos++; ans++;
	}//cout << ans << endl;
//	if (m-a[pos]>=b[1]&&a[pos]<=b[1]/2) {
//		m-=a[pos]; pos++; ans++;
//	}
	if (pos > n) {
		ans += 2 * (m/b[1]);
		cout << ans << endl;
		return 0;
	}//cout << ans << endl;
	ans += 2 * (m/b[1]);
	m%=b[1];// cout << m << " "<< pos << " " <<a[pos] << " " << b[1] << endl;
	while (a[pos] <= m) {
		m-=a[pos];
		ans++; pos ++;
	}
	cout << ans << endl;
	return  0;
} 
