#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
#define N 100005
int n,x[N],y[N];
i64 m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		y[i] = x[i] + y[i];
	}
	sort(x + 1,x + n + 1);
	sort(y + 1,y + n + 1);
	i64 ans = -1,sum = 0;
	for(int i = 0; i <= n; i++){
		sum += x[i];
		if(m < sum)break;
		i64 t = (m - sum) / y[1];
		t = t * 2 + i;
		ans = max(ans,t);
	}
	cout << ans << '\n';
	return 0;
}

