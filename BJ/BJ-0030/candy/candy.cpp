#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MX = 1e5 + 7;
ll x[MX],y[MX];
int id[MX];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m;
	cin >> n >> m;
	for(int i = 1;i <= n;i++)cin >> x[i] >> y[i];
	for(int i = 1;i <= n;i++)id[i] = i;
	sort(id + 1,id + 1 + n,[&](int a,int b){return x[a] + y[a] < x[b] + y[b];});
	ll ans = 0;
	ll sum0 = x[id[1]] + y[id[1]];
	sort(id + 1,id + 1 + n,[&](int a,int b){return x[a] < x[b];});
	ans = (m / sum0) * 2;
	for(int i = 1;i <= n;i++){
		if(m >= x[id[i]]){
			m -= x[id[i]];
			ans = max(ans,(m / sum0) * 2 + i);
		}
	}
	cout << ans << '\n';
	return 0;
}