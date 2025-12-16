#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 5;
const long long MAXM = 1e18 + 5;
int n;
long long m;
long long ans = 0;
long long Min;
long long Min2;
long long sum;
long long ww;
long long re;
int w;
int id;

struct node {
	long long x;
	long long y;
}a[MAXN];

void init() {
	Min = LONG_LONG_MAX;
	Min2 = LONG_LONG_MAX;
	w = INT_MAX;
	scanf("%d%lld",&n,&m);
	for (int i = 1;i <= n;i++) {
		scanf("%lld%lld", &a[i].x, &a[i].y);
		Min = min(a[i].x, Min);
		sum = a[i].x + a[i].y;
		if (sum == Min2 && a[i].y < w){
			w = a[i].y;
		}
		if (sum < Min2) {
			Min2 = sum;
			w = a[i].y;
		}
	}
}

bool cmp(node aa, node bb) {
	if (aa.x != bb.x) {
		return aa.x < bb.x;
	}
	return aa.y < bb.y;
}

void solve() {
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1;i <= n;i++){
		if (a[i].x + a[i].y == Min2 && a[i].y == w) {
			id = i;
			break;
		} 
	}
	sum = a[id].x + a[id].y;
	if (m % sum == 0) {
		ans = 2 * (m / sum);
	} else {
		ans = 2 * (m / sum);
		re = m - sum * (m / sum);
		if (re > a[id].x){
			ans++;
		}
	}
	for(int i = 1;i <= n;i++) {
		if (m < a[i].x) {
			break;
		}
		m -= a[i].x;
		if (m % sum == 0) {
			ww = 2 * (m / sum);
		} else {
			ww = 2 * (m / sum);
			re = m - sum * (m / sum);
			if (re > a[id].x){
				ww++;
			}
		}
		ans = max(ans, i + ww);
	}
	printf("%lld", ans);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	init();
	solve();
	return 0;
}
