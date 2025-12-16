#include<iostream>
#include<algorithm>
using namespace std;
const int maxn = 1e6 + 10;
long long a[maxn];
int main() {
	freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
	long long n,m;
	cin >> n >> m;
	long long sum = 2e9 + 10;
	for (int i =  1; i <= n; i++) {
		long long x,y;
		cin >> x >> y;
		a[i] = x;
		sum = min(sum,x + y);
		//q.push({-10 * (x + y) / 2,2});
	}
	sort(a + 1, a + 1 + n);
	long long x = m / sum;
	long long ans = x * 2;
	//cout << "jsdklf";
	//cout << x << endl;
	long long cnt = 0;
	for (long long i = 1; i <= n; i++) {
		//cout << a[i] << endl;
		cnt += a[i];
		if (cnt > m) break;
		x = (m - cnt) / sum;
		ans = max(ans,i + 1ll * x * 2);
		
	}
	//ans += (m / sum) * 2;
	cout << ans << endl;
	return 0;
}
	  
