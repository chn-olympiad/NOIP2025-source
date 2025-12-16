#include<iostream>
#include<cstdio>
#include<algorithm>

using namespace std;
typedef long long ll;

const int N = 1e5 + 10;
int n, mn, mnn, mnx, mny; ll m, ans, s;
bool vis[N];

struct pii{
	int x, y, id;
	
	bool operator < (const pii & o) const{
		return x < o.x;
	}
} a[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m; mn = 2e9+1;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
		if(mn > a[i].x + a[i].y || (mn == a[i].x + a[i].y && a[mnn].x < a[i].x)){
			mn = a[i].x + a[i].y;
			mnn = i;
			mnx = a[i].x;
			mny = a[i].y;
		} 
	}
//	cout << mn << ' ' << mnn << '\n';
	sort(a + 1, a + 1 + n);
//	for(int i = 1; i <= n; i++){
//		cout << a[i].x << ' ' << a[i].y << '\n';
//	}
	a[0].x = a[0].y = a[0].id = 0;
	for(int i = 0; i <= n; i++){
		s += a[i].x;
		if(s > m) break;
		vis[a[i].id] = 1;
		if(vis[mnn]){
//			cout << (m-s-mny)/mn*2+1+((m-s-mny)%mn >= mnx)+i << '\n';
			ans = max(ans, (m-s-mny)/mn*2+1+((m-s-mny)%mn >= mnx)+i);
		}
		else{
//			cout << (m-s)/mn*2+((m-s)%mn >= mnx)+i << '\n';
			ans = max(ans, (m-s)/mn*2+((m-s)%mn >= mnx)+i);
		}
	}
	cout << ans;
	return 0;
}
