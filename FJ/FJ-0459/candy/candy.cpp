#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int n;
long long m,x[N],w,y,res,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	w = 1e18;
	for (int i = 1;i <= n;++i){
		cin >> x[i] >> y;
		w = min(w,x[i] + y);
	}
	sort(x + 1,x + 1 + n);
	for (int i = 0;i <= n;++i){
		res += x[i];
		if (res > m) break;
		ans = max(ans,i + (m - res) / w * 2);
	}
	cout << ans;
	return 0;
}
