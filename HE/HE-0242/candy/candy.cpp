#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int u;
struct no{
	int x,y,su;
}a[100005];
bool cmp(no xx,no y){
	return xx.x < y.x;
}
int mi = 1e18;
int ans;
int g;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i ++){
		cin >> a[i].x >> a[i].y;
		a[i].su = a[i].x;
		a[i].su += a[i].y;
	}
	int l = 1;
	int minn = 1e18;
	sort(a + 1,a + 1 + n,cmp);
	for(int i = 1;i <= n;i ++){
		if(mi > a[i].su){
			mi = a[i].su;
		}
	}
	ans = (int)(m / mi);
	ans *= 2;
	m %= mi;
	while(l < n){
		if(a[l].x + a[l + 1].x < mi){
			m += (mi - a[l].x - a[l + 1].x);
		}
		else{
			break;
		}
		l += 2;
	}
	ans += (int)((int)(m / mi) * 2);
	m %= mi;
	if(l <= n && a[l].x <= m){
		ans ++;
		m -= a[l].x;
		l ++;
	}
	if(l > 1){
		if(a[l - 1].x + m >= mi)ans ++;
	}
	cout << ans;
	return 0;
}
