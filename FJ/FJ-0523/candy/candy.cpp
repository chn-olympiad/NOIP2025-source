#include <bits/stdc++.h>
using namespace std;

long long n, m, p, minn, sum, ans;

struct note{
	long long x, y;
}a[100005];


bool cmp(note x, note y){
    return x.x < y.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y;
	minn = a[1].x + a[1].y;
	for(int i = 1; i <= n; i++) minn = min(minn, a[i].x + a[i].y);
	p = m / minn, m %= minn;
	sort(a + 1, a + n + 1, cmp);
	ans = sum = p * 2;
	for(int i = 1; i <= n; i++){
		if(m < a[i].x){
			if(!p) break;
			p--, sum -= 2, m += minn;
			if(m < a[i].x) break;
		}
		sum++, m -= a[i].x, ans = max(ans, sum);
	}
	cout << ans << "\n";
	return 0;
}
