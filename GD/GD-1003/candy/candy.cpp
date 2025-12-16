#include<bits/stdc++.h>
using namespace std;
struct S{
	long long id, sum;
}a[100010];
bool cmp(S a, S b){
	return a.sum < b.sum;
}
long long x[100010], y[100010];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long n, m, ans = 0;
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x[i] >> y[i];
		a[i].id = i;
		a[i].sum = x[i] + y[i];
	}
	sort(a + 1, a + 1 + n, cmp);
	long long xx = x[a[1].id];
	x[a[1].id] = 1e18;
	long long sum = a[1].sum, sum1 = 0, cnt = 0;
	sort(x + 1, x + 1 + n);
	for(int i = 1;i <= n;i++){
		long long ans1 = (m - sum1) / sum;
		long long ans2 = (((m - sum1) % sum) >= xx);
		ans = max(ans, cnt + ans1 * 2 + ans2);
		sum1 += x[i];
		cnt++;
	}
	cout << ans;
	return 0;
}