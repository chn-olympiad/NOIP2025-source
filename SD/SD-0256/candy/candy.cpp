#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 1e5+5;

int n, x[N], y[N];
ll m, cnt, ans;
struct node{
	ll l, r; int id; 
}z[N];

bool spA = 1;

void spA_solve(){
	ll mi = 1e9;
	for(register int i = 1; i <= n ; ++i){
		mi = min(mi,(ll)x[i]);
	}
	cout << m / mi;
	return ;
}

bool cmp(node a, node b){
	return a.l + a.r < b.l +b.r ||( a.l + a.r == b.l + b.r && a.l > b.l);
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	
	cin >> n >> m;
	
	for(register int i = 1; i <= n ; ++i){
		cin >> x[i] >> y[i];
		z[i].l = x[i];
		z[i].r = y[i];
		z[i].id = i;
		if(x[i] ^ y[i]) spA = 0;
	}
	
	if(spA){
		spA_solve();
		return 0;
	}
	
	sort(z + 1, z + 1 + n, cmp);
	sort(x + 1, x + 1 + n);
	ans = m / (z[1].l + z[1].r) * 2LL;
	//mod = m % (z[1].l + z[1].r);
	
	for(register int i = 1; i <=n ; ++i){
		//cout << ans <<endl;
		m -= (ll)x[i];
		//mod -= (ll)x[i];
		++ cnt;
		
		/*
		else if(x[i] == z[1].l && z[1].l < z[1].r){
			m -= (ll)x[i];
			++ cnt;
		}
		*/
		ans = max(ans, m / (z[1].l +z[1].r) * 2LL + cnt);
	}
	
	cout << ans;
	
	return 0;
} 
