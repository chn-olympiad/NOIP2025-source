#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
const int maxn = 1e5 + 10;
ll m;
ll x[maxn],y[maxn];
ll sum[maxn];
ll ans;
ll S;
//
bool isA(){
	for(int i=1;i<=n;i++){
		if(x[i] != y[i]) return false;
	}
	return true;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	if(isA()){
		sort(x+1,x+n+1);
		cout<<m/x[1];
		return 0;
	}
	for(int i=1;i<=n;i++) sum[i] = x[i] + y[i];
	sort(x+1,x+n+1);
	sort(sum+1,sum+n+1);
	S = sum[1];
	ans = m/S*2;
	for(int i=1;i<=n;i++){
		m -= x[i];
		if(m < 0) break;
//		m = max(m,0ll);
		ans = max(ans,(ll)i+m/S*2);
	}
	cout<<ans;
	return 0;	
}
