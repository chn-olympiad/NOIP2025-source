//???pts
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10;
ll n, m, ans;
struct node{
	ll x, y, id;
}a[N];
bool cmp(node a, node b){
	return a.x < b.x;
}

int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
	}
	
	ll now, Min = LLONG_MAX;
	for(int i = 1; i <= n; ++i){
		if(a[i].x + a[i].y < Min){
			now = i;
			Min = a[i].x + a[i].y;
		}
		else if(a[i].x + a[i].y == Min && a[i].x < a[now].x){
			now = i;
		}
	}
	
	for(int i = 1; i <= n; ++i){
		if(i == now) continue;
		if(1.0 * a[i].x <= 1.0 * Min / 2 && a[i].x < a[now].x){
			m -= a[i].x;
			++ans;
		}
	}
	
	ans += m / Min * 2;
	m -= m / Min * Min;
	if(m >= a[now].x){
		m -= a[now].x;
		++ans;
		
		sort(a + 1, a + n + 1, cmp);
		for(int i = 1; i <= n; ++i){
			if(a[i].id == now) continue;
			if(1.0 * a[i].x <= 1.0 * Min / 2 && a[i].x < a[now].x) continue;
			m -= a[i].x;
			if(m >= 0) ++ans;
			else break;
		}
	}
	ans += (m >= a[now].x);
	cout << ans;
	
	return 0;
}
