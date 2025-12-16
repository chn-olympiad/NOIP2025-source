#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+5; 
int n, m, ans = 1e18;
struct node{
	int x, y;
} s[N];
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> s[i].x >> s[i].y;
		ans = min(ans, s[i].x+s[i].y);
	} sort(s+1, s+1+n, [](node pre, node nxt){ return pre.x < nxt.x; });
	int rs = m/ans*2;
	for(int i = 1; i <= n; i++){
		m -= s[i].x;
		if(m < 0) break;
		rs = max(rs, i+m/ans*2);
	} cout << rs;
	return 0;
}
