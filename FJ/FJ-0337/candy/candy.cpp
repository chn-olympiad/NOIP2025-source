#include <iostream>
#include <algorithm>
using namespace std;
const int maxn = 1e5 + 10;
long long n, m, ans, sum, res, faf, num;

struct node{
	int x, y;
}xx[maxn]; 

bool comp1(node kk, node tt){ return (kk.x + kk.y) < (tt.x + tt.y); }
bool comp2(node kk, node tt){ return kk.x < tt.x; }

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++) 
		cin >> xx[i].x >> xx[i].y;
	sort(xx + 1, xx + n + 1, comp1);

	sum = xx[1].x + xx[1].y, faf = (xx[1].x + xx[1].y) >> 1, res = m;
	
	sort(xx + 1, xx + n + 1, comp2);
	for(int i = 1; i <= n; i++){
		if(xx[i].x >= faf || res <= 0) break;
		ans++; res -= xx[i].x; xx[i].x = xx[i].y;
	}
	num = res / sum; res -= num * sum; ans += (num * 2);
	
	sort(xx + 1, xx + n + 1, comp2);
	
	for(int i = 1; i <= n; i++){
		if(res < xx[i].x || res <= 0) break;
		res -= xx[i].x, ans++;
	}
	cout << ans << '\n';
	return 0;
}
