#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e5 + 5;
int n, m, mi, ans;
struct node{int x, y;} a[N];

inline bool cmp(node A, node B) {return A.x < B.x;}
signed main(){
//	system("fc candy.out candy7.ans /w"); return 0;
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	mi = 1145141919810;
	for(int i = 1; i <= n; ++i) scanf("%lld%lld", &a[i].x, &a[i].y), a[i].y += a[i].x, mi = min(mi, a[i].y);
	sort(a + 1, a + 1 + n, cmp);
	for(int i = 0, sm = 0; i <= n; ++i){
		if(sm > m) break;
		sm += a[i].x;
		ans = max(ans, i + (m - sm) / mi * 2);
	}
	cout << ans;
	return 0;
}
