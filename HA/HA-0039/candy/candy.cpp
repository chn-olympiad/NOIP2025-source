#include<bits/stdc++.h>
using namespace std;
const int maxn = 3e5 + 5;
const int mod = 998244353;
long long x[maxn];
long long y[maxn];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long minn = 2e9;
	for(int i = 1;i <= n;i++) {
		cin>>x[i]>>y[i];
		minn = min(x[i] + y[i],minn);
	}
	sort(x + 1,x + n + 1);
	long long sum = 0,ans = 2 * (m / minn);
	for(int i = 1;i <= n;i++) {
		sum += x[i];
		ans = max(ans,i + 2 * ((m - sum) / minn)); 
	}
	cout<<ans<<endl;
	return 0;
}
