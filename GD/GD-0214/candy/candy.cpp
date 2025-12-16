# include<bits/stdc++.h>
# define int long long
using namespace std;

const int N = 1e5+5,inf = 1e14;
int n,m,a[N],b[N],x = inf,ans,y; 
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for (int i = 1;i <= n;i++) {
		cin >> a[i] >> b[i];
		if (a[i]+b[i] < x) x = a[i]+b[i],y = b[i];
	}
	sort(a+1,a+n+1);
	ans = m/x*2;
	for (int i = 1;i <= n;i++) {
		m -= a[i];
		ans = max(ans,i+m/x*2);
	}
	cout << ans << '\n';
	
	return 0;
}
/*
2 10
4 1
3 3
*/ 
