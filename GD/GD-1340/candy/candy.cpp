#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 1e5+5;
const long long MAXN = 100000000000;
LL n, m, sum, minn=MAXN, cnt, tmp, ans;
bool A=true;
struct node{
	LL p[3], now;
}a[N];
bool cmp(node x, node y){
	return x.p[1] < y.p[1];
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i=1; i<=n; i++){
		cin >> a[i].p[1] >> a[i].p[2];
		a[i].now = 1;
		sum = a[i].p[1]+a[i].p[2];
		if (sum<minn) minn = sum;
		if (a[i].p[1]!=a[i].p[2]) A = false;
	}
	if (A==true){
		minn = minn/2;
		ans = m/minn;
		cout << ans;
		return 0;
	}
	cnt = m/minn*2;
	tmp = m%minn;
	sort(a+1, a+n+1, cmp);
	for (int i=1; i<=n; i++){
		if (tmp>a[1].p[1]){
			cnt ++;
			tmp -= a[1].p[1];
		}
	}
	cout << cnt;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
