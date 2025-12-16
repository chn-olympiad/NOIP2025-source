#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
int n,a[100005],b,p = 0x7fffffff;
long long m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 0;i < n;i++){
		cin >> a[i] >> b;
		p = min(p,a[i]+b);
	}
	sort(a,a+n);
	ans = m/p<<1;
	for(int i = 0;i < n && m >= a[i];i++){
		m -= a[i];
		ans = max(ans,(m/p<<1)+i+1);
	}
	cout << ans;
	return 0;
}
