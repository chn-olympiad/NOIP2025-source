#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 1e5 + 5;
int n,m,x[N],y[N],minn = 1e18,ans,sum;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x[i] >> y[i];
		minn = min(minn,x[i] + y[i]);
	}
	sort(x + 1,x + n + 1);
	for(int i = 0;i <= n;i++){
		if(sum > m)break;
		sum += x[i];
		ans = max(ans,(m - sum) / minn * 2 + i);
	}
	cout << ans;
}
