#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 1e5 + 7;
struct node{
	ll x, y;
}a[maxn];
ll b[maxn];
bool cmp(node p, node q){
	if(p.x + p.y == q.x + q.y) return p.x < q.x;
	return p.x + p.y < q.x + q.y;
}

int main(){
	freopen("candy7.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n; ll m; cin >> n >> m;
	bool c = 0;
	for(int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) c = 1;
	}
	if(!c){
		ll minx = LLONG_MAX;
		for(int i = 1; i <= n; ++i){
			minx = min(minx, a[i].x);
		}
		cout << m / minx << endl;
		return 0;
	}
	if(n == 1){
		ll s = m / (a[1].x + a[1].y);
		if(m >= a[1].x) s++;
		cout << s << endl;
		return 0;
	}
	sort(a + 1, a + n + 1, cmp);
	ll val = (a[1].x + a[1].y);
	ll sum = m / val;
	ll ans = sum * 2;
	for(int i = 2; i <= n; ++i){
		b[i - 1] = a[i].x;
	}
	sort(b + 1, b + n);
	ll res = m - sum * val;
	if(res >= a[1].x){
		ans++; res -= a[1].x;
		ll s = 0, num = 0;
		ll ans1 = ans, ans2 = ans - 1;
		ll res1 = res + a[1].x;
		for(int i = 1; i < n; ++i){
			s += b[i]; ++num;
			if(s <= res){
				ans1 += num; res -= s;
				s = 0; num = 0;
			}else if((s - res) % val == 0 && num > (s - res) / val * 2 && s >= res){
				ans1 += (num - (s - res) / val * 2);
				res = 0; s = 0; num = 0;
			}else if((s - res) % val && num > ((s - res) / val + 1) * 2 && s >= res){
				ans1 += (num - ((s - res) / val + 1) * 2);
				res = val - (s - res) % val; s = 0; num = 0;
			}
		}
		s = 0, num = 0;
		for(int i = 1; i < n; ++i){
			s += b[i]; ++num;
			if(s <= res1){
				ans2 += num; res1 -= s;
				s = 0; num = 0;
			}else if((s - res1) % val == 0 && num > (s - res1) / val * 2){
				ans2 += (num - (s - res1) / val * 2);
				res1 = 0; s = 0; num = 0;
			}else if((s - res1) % val && num > ((s - res1) / val + 1) * 2){
				ans2 += (num - ((s - res1) / val + 1) * 2);
				res1 = val - (s - res1) % val; s = 0; num = 0;
			}
		}
		cout << max(ans1, ans2) << endl;
	}else{
		ll s = 0, num = 0;
		ll ans1 = ans, ans2 = ans - 1;
		ll res1 = res + a[1].y;
		for(int i = 1; i < n; ++i){
			s += b[i]; ++num;
			if(s <= res){
				ans1 += num; res -= s;
				s = 0; num = 0;
			}else if((s - res) % val == 0 && num > (s - res) / val * 2 && s >= res){
				ans1 += (num - (s - res) / val * 2);
				res = 0; s = 0; num = 0;
			}else if((s - res) % val && num > ((s - res) / val + 1) * 2 && s >= res){
				ans1 += (num - ((s - res) / val + 1) * 2);
				res = val - (s - res) % val; s = 0; num = 0;
			}
		}
		s = 0, num = 0;
		for(int i = 1; i < n; ++i){
			s += b[i]; ++num;
			if(s <= res1){
				ans2 += num; res1 -= s;
				s = 0; num = 0;
			}else if((s - res1) % val == 0 && num > (s - res1) / val * 2){
				ans2 += (num - (s - res1) / val * 2);
				res1 = 0; s = 0; num = 0;
			}else if((s - res1) % val && num > ((s - res1) / val + 1) * 2){
				ans2 += (num - ((s - res1) / val + 1) * 2);
				res1 = val - (s - res1) % val; s = 0; num = 0;
			}
		}
		cout << max(ans1, ans2) << endl;
	}
	
	return 0;
}
