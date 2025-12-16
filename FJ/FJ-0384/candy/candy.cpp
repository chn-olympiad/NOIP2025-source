#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 1;
typedef long long ll;
#define pr pair<ll,bool>
#define mp(a,b) make_pair((a),(b))
pr a[maxn << 1];
bool cmp(pr x, pr y){return x.first < y.first;}
int main(){
	freopen("candy.in", "r", stdin); freopen("candy.out", "w", stdout);
	ll n, m; scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		ll x, y; scanf("%lld%lld", &x, &y);
		a[(i<<1)-1] = mp(x + y, true);//inf
		a[i<<1] = mp(x, false);
	}sort(a + 1, a + (n<<1) + 1, cmp);
	ll ans = 0; int maxx, i;
	for(i = 1; i <= (n<<1); i++){if(a[i].second){maxx = i; break;}}
	for(i = 1; i < maxx; i++){
		if(i + 1 < maxx){
			if(a[i].first + a[i + 1].first <= a[maxx].first){
				if(m > a[i].first){ans++; m -= a[i].first;}
				else{i--; break;}
				if(m > a[i + 1].first){ans++; m -= a[i + 1].first; i++;}
				else break;
			}else{i--; break;}
		}else if(a[maxx].first >= m && a[i].first <= m){ans++; m -= a[i].first;}
		else{i--; break;}
	}ans += 2 * (m / a[maxx].first); m %= a[maxx].first;
	for(i = max(i, 1); i < maxx; i++){
		if(m >= a[i].first){
			m -= a[i].first;
			ans++;
		}else break;
	}
	for(; i >= 1; i--){
		if(a[i].first + m >= a[maxx].first){
			ans += 2 * ((a[i].first + m) / a[maxx].first) - 1;
			m = (a[i].first + m) % a[maxx].first;
		}else break;
	}
	printf("%lld", ans); 
	return 0;
}
