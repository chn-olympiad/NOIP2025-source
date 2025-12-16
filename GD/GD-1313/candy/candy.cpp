#include <iostream>
#include <algorithm>
using namespace std;
#define int long long

const int N = 1e5 + 10,INF = 1e18;
int n,m,a[N],b[N],minn = INF,ans,sumer;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++) cin >> a[i] >> b[i],minn = min(minn,a[i] + b[i]);
	sort(a + 1,a + n + 1);
	ans = m / minn * 2;
	for(int i = 1;i <= n;i ++)
	{
		int res = i;
		sumer += a[i];
		res += (m - sumer) / minn * 2;
		ans = max(ans,res);
	}
	cout << ans << endl;
	return 0;
}
/*
2 10
4 1
3 3

*/
