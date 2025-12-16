#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,k = 1e18;
ll x[100005],y[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i] , k = min(k , x[i] + y[i]);
	sort(x+1,x+n+1);
	ll res = 0 , ans = m / k * 2;
	for(int i=1;i<=n;i++){
		res += x[i];
		ans = max(ans , i + (m - res) / k * 2);
	}
	cout<<ans<<endl;
	return 0;
}
/*
2 10
4 1
3 3
8:39
*/
