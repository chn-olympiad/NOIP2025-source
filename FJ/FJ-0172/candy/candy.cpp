#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6+10;
ll m,a[N],minn,n,b,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	minn = 2e18;
	for(int i = 1;i <= n;i++)
		cin >> a[i] >> b,minn = min(a[i]+b,minn);
	sort(a+1,a+n+1);
//	cout << minn << '\n';
	ans = m/minn*2;
	for(int i = 1;i <= n;i++){
		m -= a[i];
		ans = max(ans,i+m/minn*2);
	}
	cout << ans << '\n';
	return 0;

}

