#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 1e18 + 9;
const int N = 1e5 + 9;
int n,m;
struct no{
	int a,b;
}o[N];
bool cmp(no u,no v){
	return u.a < v.a || u.a == v.a && u.b < v.b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int x = INF,y = INF;
	for(int i = 1;i <= n;i++){
		cin >> o[i].a >> o[i].b;
		if(o[i].a + o[i].b < x) x = o[i].a + o[i].b;
	}
	sort(o + 1,o + n + 1,cmp);
	int ans = m / x * 2;
	for(int i = 1;i <= n;i++){
		m -= o[i].a;
		y = min(y,o[i].b);
		if(m < 0) break;
		ans = max(ans,i + m / x * 2 + (y <= m % x?1:0));
	}
	cout << ans;
	return 0;
}
