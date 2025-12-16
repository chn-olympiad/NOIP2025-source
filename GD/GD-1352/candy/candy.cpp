#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
struct C{
	int x,y;
}c[N];
int n,m,ans,tmp,minn,s[N];
bool cmp(C a,C b){
	return a.x < b.x;
}
signed main(){
	ios::sync_with_stdio();
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	minn = 1e18;
	for(int i = 1;i <= n;i++){
		cin >> c[i].x >> c[i].y;
		minn = min(minn,c[i].x + c[i].y);
	}
	tmp = m / minn;
	sort(c + 1,c + 1 + n,cmp);
	for(int i = 1;i <= n;i++){
		s[i] = s[i - 1] + c[i].x; 
	}
	for(int i = 1;i <= tmp;i++){
		int res = i * 2,sum = m - i * minn;
		res += upper_bound(s + 1,s + 1 + n,sum) - s - 1;
		ans = max(ans,res); 
	}
	cout << ans;
	return 0;
}
