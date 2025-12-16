#include<bits/stdc++.h>
using namespace std; 
#define ll long long
#define pb push_back
#define fir first
#define sec second
#define ins insert

const int N = 1e5 + 10;
const int mod = 998244353;
//const int mod = 1e9 + 7;
const ll INF = 1e18;

int read(){int x; scanf("%d", &x); return x; }
ll readll(){ll x; scanf("%lld", &x); return x; }

int n;
ll m, val = 0;
pair<ll, ll>a[N];
int vis[N][2];
struct node{
	int id; ll v, cs;
	bool friend operator < (node a, node b){
		if(a.v != b.v) return a.v > b.v;
		return a.cs > b.cs;
	}
};
priority_queue<node>q;

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = readll();
	for(int i = 1; i <= n; i++){
		ll x = readll(), y = readll();
		a[i] = {x, y};
	} 
	for(int i = 1; i <= n; i++) q.push({i, a[i].fir, a[i].sec});
	ll mn = INF;
	for(int i = 1; i <= n; i++) mn = min(mn, a[i].fir + a[i].sec);
	if(m >= mn){
		val = 2ll * (m / mn);
		ll las = m % mn;
		while(las){
			node x = q.top(); q.pop();
			las -= x.v;
			if(las < 0) break;
			val++;
			if(x.v == a[x.id].fir){
				q.push({x.id, a[x.id].sec, a[x.id].fir});
			} else {
				q.push({x.id, a[x.id].fir, a[x.id].sec});
			}
		}
		while(q.size()) q.pop();
		for(int i = 1; i <= n; i++) q.push({i, a[i].fir, a[i].sec});
	}
	ll f = 1, tt = 0, res = 0, sum = 0, V = 0, J = 0;
	while(sum <= m && q.size()){
		node x = q.top(); q.pop();
		sum += x.v;
		if(sum > m) break;
		tt++;
		if(x.v == a[x.id].fir){
			if(vis[x.id][1]){
				f = 0;
				V = a[x.id].fir + a[x.id].sec;
				J = x.id;
				break;
			}
			vis[x.id][0] = 1;
			q.push({x.id, a[x.id].sec, a[x.id].fir});
		} else {
			if(vis[x.id][0]){
				f = 0;
				V = a[x.id].fir + a[x.id].sec;
				J = x.id;
				break;
			}
			vis[x.id][1] = 1;
			q.push({x.id, a[x.id].fir, a[x.id].sec});
		}
	}
	if(f) res = tt;
	else{
		res = tt + 2ll * ((m - sum) / V);
		ll las = (m - sum) % V;
		if(las >= a[J].fir) res++;
	}
	val = max(val, res);
	if(m >= mn){
		while(q.size()) q.pop();
		ll MM = m;
		ll mx = -1, tt = 0, j = 0;
		for(int i = 1; i <= n; i++){
			if(a[i].fir + a[i].sec == mn){
				if(mx < max(a[i].fir, a[i].sec)) j = i;
				mx = max(mx, max(a[i].fir, a[i].sec));
			}
		}
		for(int i = 1; i <= n; i++){
			if(a[i].fir <= mx && i != j){
				tt++; m -= a[i].fir;
				q.push({i, a[i].sec, a[i].fir});
				continue;
			}
			q.push({i, a[i].fir, a[i].sec});
		}
		tt += 2ll * (m / mn);
		ll las = m % mn;
		while(las){
			node x = q.top(); q.pop();
			las -= x.v;
			if(las < 0) break;
			tt++;
			if(x.v == a[x.id].fir){
				q.push({x.id, a[x.id].sec, a[x.id].fir});
			} else {
				q.push({x.id, a[x.id].fir, a[x.id].sec});
			}
		}
		val = max(val, tt);
		
		m = MM, tt = 0;
		while(q.size()) q.pop();
		for(int i = 1; i <= n; i++){
			if(i == j) q.push({i, a[i].sec, a[i].fir});
			else q.push({i, a[i].fir, a[i].sec});
		}
		tt = 2ll * (m / mn); tt--;
		las = m % mn + a[j].sec;
		while(las){
			node x = q.top(); q.pop();
			las -= x.v;
			if(las < 0) break;
			tt++;
			if(x.v == a[x.id].fir){
				q.push({x.id, a[x.id].sec, a[x.id].fir});
			} else {
				q.push({x.id, a[x.id].fir, a[x.id].sec});
			}
		}
		val = max(val, tt);
	}
	cout << val;
	return 0;
}
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3
*/
