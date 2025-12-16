#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a = 1, j, p, q, x, y, sum, n, m, ans = 0, minn = 1e12, z;
bool xf = 0;

struct shiroko{
	ll w, id;
}c[10005];

bool cmp(shiroko a, shiroko b){
	return a.w < b.w;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll d = 0;
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x >> y;
		c[i].id = i, c[i].w = x;
		sum = x + y;
		if(x == y) d++;
		if(minn > sum){
			minn = sum;
			z = minn / 2, j = i, p = x, q = y;
		}
	}
	if(d == n){
		ans = m / z;
		cout << ans;
		return 0;
	}
	sort(c + 1, c + 1 + n, cmp);
	for(int i = 1;i <= n;i++) cout << c[i].w << " " << c[i].id << endl;
	cout << endl;
	while(m > 0){
		if(c[a].w <= z && a <= n){
			if(m < c[a].w) break;
			if(c[a].id == j) xf = 1;
			m -= c[a].w;
			ans++, a++;
		} else {
			if(!xf){
				ans = ans + m / minn * 2;
				m = m % minn;
				if(m >= p) m -= p, ans++;
			} else {
				ans = ans + m / minn * 2;
				m = m % minn;
				if(m >= q) m -= q, ans++;
			}
			break;
		}
	}
	while(m > 0){
		if(m < c[a].w || a > n) break;
		m -= c[a].w;
		ans++, a++;
	}
	cout << ans;
	return 0;
}
