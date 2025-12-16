#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;

struct s{
	ll x, y;
	bool operator<(s other){
		return x < other.x;
	}
};

ll n, m, ans = 0, buynum = 0;
int minind = 1;
s a[110000];

ll calc(ll k){
	if(k == 0) return 0;
	if(k < 0) return -10000000;
	ll cnt = k / (a[minind].x + a[minind].y) * 2;
	k = k % (a[minind].x + a[minind].y);
	if(k >= a[minind].x){
		k -= a[minind].x;
		cnt++;
	}
	return cnt;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
	}
	sort(a + 1, a + n + 1);
	//
//	for(int i = 1; i <= n; i++){
//		cout << i << ' ' << a[i].x << ' ' << a[i].y << endl;
//	}
	//
	for(int i = 2; i <= n; i++){
		if(a[i].x + a[i].y < a[minind].x + a[minind].y){
			minind = i;
		}
	}
	ans = calc(m);
	for(int i = 1; i <= n; i++){
		if(i == minind) continue;
		//cout << '*' << i << ' ' << calc(m - a[i].x) + ans + 1 << endl;
		m -= a[i].x;
		buynum++;
		ans = max(ans, buynum + calc(m));
		//cout << "buy" << i << ' ' << a[i].x << endl;
	}
	cout << ans;
	//cout << '\n' << minind;
	
	return 0;
} 
