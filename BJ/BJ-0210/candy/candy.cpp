#include <iostream>
#include <algorithm>

using namespace std;

typedef long long ll;
const int N = 1e5 + 7;
int n;
ll m, minn = 1e18 + 7, ans;
struct Node{
	ll x, y;
	bool operator<(const Node & no)const{
		return x < no.x;
	}	
}a[N];

int main(){
	ios::sync_with_stdio(false);
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		minn = min(minn, a[i].x + a[i].y);
	}
	sort(a + 1, a + n + 1);
	int i;
	for(i = 1; i <= n; ++i){
		if(a[i].x < (double)(minn / (double)2)) m -= a[i].x, ans++;
		else break;
	}	
	ans += m / minn * 2; m %= minn;
	for(; i <= n; ++i){
		if(m >= a[i].x) m -= a[i].x, ans++;
		else break;
	}
	if(m + a[i-1].x >= minn) ans++;
	cout << ans << "\n";
	return 0;
}