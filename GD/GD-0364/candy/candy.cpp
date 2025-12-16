#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6+10;
int n,m,a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i = 1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i] += a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int sum = 0;
	int ans = m / b[1] * 2;
	for(int i = 1;i<=n;i++){
		sum += a[i];
		if(sum > m) break;
		int res = (m - sum) / b[1] * 2 + i;
		ans = max(ans,res);
	}
	cout<<ans<<'\n';
	return 0;
}
