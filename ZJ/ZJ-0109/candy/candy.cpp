#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 500;
int n,m,ans;
int minp = 2e9 + 50,id = 0;
struct candy{
	int x,y;
	bool operator < (const candy & rhs) const{
		if(x != rhs.x)return x < rhs.x;
		return y < rhs.y;
	}
}a[N];
int buy(int money){
	int res = 0;
	res += money / minp;
	money -= res * minp;
	res *= 2;
	if(money >= a[id].x){
		money -= a[id].x;
		res ++;
	}
	return res;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> n >> m;
	int sump  = 0;
	for(int i = 1;i <= n;i ++){
		cin >> a[i].x >> a[i].y;
		sump += a[i].x;
	}
	
	for(int i = 1;i <= n;i ++){
		if(minp > a[i].x + a[i].y || 
		(minp == a[i].x + a[i].y && a[id].x > a[i].x)){
			id = i;
			minp = a[i].x + a[i].y;
		}
	}
	sump -= a[id].x;
	sort(a + 1,a + n + 1);
	if(m >= sump){	
		ans = (m - sump) / minp;
		m -= ans * minp;
		ans *= 2;
	}
	int cur = 0,maxn = buy(m),cnt = 0;
	for(int i = 1;i <= n;i ++){
		if(i == id){
			continue;
		}
		if(cur + a[i].x <= m){
			++ cnt;
			cur += a[i].x;
			maxn = max(maxn,cnt + buy(m - cur));
		}
	}
	ans += maxn;
	cout << ans << endl;
	return 0;
}
/*

*/