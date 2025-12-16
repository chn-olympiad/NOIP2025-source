#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e5 + 5;

int n;
ll m, ans, minn = 1e18, b[N];
bool f1 = 1;

struct node{
	ll x, y;
} a[N];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; ++i){
		scanf("%lld%lld", &a[i].x, &a[i].y);
		minn = min(minn, a[i].x + a[i].y);
		b[i] = a[i].x;
		if(a[i].x != a[i].y) f1 = 0;
	}
	if(f1){
		ll qwq = minn / 2;
		printf("%lld", m / qwq);
		return 0;
	}
	sort(b + 1, b + 1 + n);
	for(int i = 1; i <= n; ++i) b[i] += b[i - 1];
	ll cnt = m / minn;
	for(ll i = 0; i <= cnt; ++i){
		int l = 1, r = n, pos = 0;
        while(l <= r){
        	int mid = (l + r) >> 1;
        	if(b[mid] <= m - i * minn){
        		pos = mid;
        		l = mid + 1;
			}
			else r = mid - 1;
		}
		ans = max(ans, i * 2 + pos);
	}
	printf("%lld", ans);
	return 0;
} 
