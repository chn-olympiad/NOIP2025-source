#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define int long long
#define pii pair<int,int>
#define mk make_pair
#define fi first
#define se second
const int N = 1e5 + 5;
priority_queue<pii,vector<pii>,greater<pii>> q;
struct node{
	int v[2],cnt;
}a[N];
int n,m,ans;
int minn = 1e18;
signed main(){
	FILE("candy");
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i].v[0] >> a[i].v[1] ; 
		minn = min(minn,a[i].v[0] + a[i].v[1]);
	}
	int op = 1e18;
	for(int i=1;i<=n;i++)
		if(minn == a[i].v[0] + a[i].v[1]) op = min(op, a[i].v[1]);
	for(int i=1;i<=n;i++) {
		if(minn != a[i].v[0] + a[i].v[1] || op != a[i].v[1]) 
			q.push(mk(a[i].v[0],i));
	}
	while((int)q.size() >= 2){
		pii u = q.top(); q.pop();
		pii v = q.top(); q.pop();
		if(u.fi + v.fi > minn) break;
		if(m < (u.fi + v.fi)) break;
		m -= u.fi + v.fi;ans += 2;
		a[u.se].cnt ^= 1; a[v.se].cnt ^= 1;
		q.push(mk(a[u.se].v[a[u.se].cnt], u.se));
		q.push(mk(a[v.se].v[a[v.se].cnt], v.se));
	}
	ans += (m/minn) * 2;
	m -= (m/minn) * minn;
	int val = 1e18;
	for(int i=1;i<=n;i++) 
		val = min(val,a[i].v[a[i].cnt]);
	if(m >= val) ans++;
	if(val < op && m + op >= 2 * val) ++ans;
	cout << ans;
	return 0;
}

