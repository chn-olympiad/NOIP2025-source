#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;

int n, a[N], Q, block;
struct node{
	int l, r, id;
	bool friend operator < (node x, node y){
		if((x.l - 1) / block == (y.l - 1) / block)  return x.r < y.r;
		return x.l / block < y.l / block;
	}
}

signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	
//	freopen("candy1.in", "r", stdin);
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	block = sqrt(n);
	for(int i = 1; i <= n; i++)  cin >> a[i];
	bool flagA = 1;
	cin >> Q;
	for(int i = 1; i <= Q; i++){
		cin >> q[i].l >> q[i].r;
		q[i].id = i;
	}
	
	int ans = 0;
	for(int i = 1; i <= n; i++){
		ans = ans ^ (i * a[i]);
	}
	for(int i = 1; i <= Q; i++){
		cout << ans << "\n";
	}
	
	return 0;
}
