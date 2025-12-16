#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
long long n, m, mi, ans, now, x[N], y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin>>n>>m;
	for(int i = 1;i <= n;i = -~i) cin>>x[i]>>y[i], mi = (i == 1 ? x[i] + y[i] : min(mi, x[i] + y[i]));
	ans = (m / mi) * 2, sort(x + 1, x + 1 + n);
	for(int i = 1;i <= n;i = -~i){
		now += x[i];
		if(now > m) break;
		ans = max(ans, i + ((m - now) / mi) * 2);
	}
	cout<<ans;
	return 0;
} 
