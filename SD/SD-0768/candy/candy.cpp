#include <iostream>
#include <algorithm>
#include <queue>
#include <vector> 
#define int long long
using namespace std;
const int maxn = 1e5 + 5; 
const int inf = 5e18;
struct Node{
	int x , y , tot;
	friend bool operator < (Node x , Node y) {
		if(x.tot != y.tot) return x.tot < y.tot;
		else return x.x < y.x;
	}
} c[maxn];
signed main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout); 
	int n , m ; cin >> n >> m ;
	for(int i = 1 ; i <= n ; i ++)  cin >> c[i].x >> c[i].y , c[i].tot = c[i].x + c[i].y;
	sort(c + 1 , c + n + 1);
	vector < int > vec;
	for(int i = 2 ; i <= n ; i ++) vec.push_back(c[i].x);
	sort(vec.begin() , vec.end());
	int ans = 0 , sum = 0;
	for(int i = 0 ; i <= vec.size() ; i ++) {
		int s = (m - sum) / c[1].tot ; int d = s * 2;
		if(m - sum - c[1].tot * s >= c[1].x) ++ d;
		ans = max(ans , i + d);
		if(i < vec.size()) sum += vec[i];
	} cout << ans << endl;
	return 0;
} 
