#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
typedef long long ll;
struct candy {
	int x,y;
} a[N];
bool cmp(candy x,candy y) {
	return x.x < y.x;
}

int n,ans,smin=INT_MAX,p,tmp[N],idx;
ll m,t;

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1; i<=n; i++) {
		cin >> a[i].x >> a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	t = m;
	for(int i=1; i<=n; i++) {
		if(a[i].x + a[i].y < smin) {
			smin = a[i].x+a[i].y;
			p = i;
		}
	}
	for(int i=1; i<=n; i++) {
		if(2*a[i].x <= smin || i == p) {
			if(t - a[i].x < 0) continue;
			t -= a[i].x;
			tmp[++idx] = a[i].x;
			ans++;
			swap(a[i].x,a[i].y);
		} else {
			break;
		}
	}
	while(t >= smin) {
		t -= smin;
		ans+=2;
	}
	for(int i=idx;i>=1;i--){
		if(t + tmp[i] >= smin){
			ans += 1;
			t = t + tmp[i] - smin;
		}
	}
	cout << ans;
	return 0;
}


