#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const int N=1e5+7;
int n;ll m, m2;
ll x[N], y[N];
ll get(ll val1, ll val2){
	return (m2/(val1+val2))*2ll+(m2%(val1+val2)>=val1?1ll:0ll);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	int pos=-1;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(pos==-1 || x[i]+y[i]<x[pos]+y[pos])
			pos=i;
	}
	ll valx=x[pos], valy=y[pos];
	x[pos]=0x3f3f3f3f3f3f3f3f;
	y[pos]=0x3f3f3f3f3f3f3f3f;
	sort(x+1, x+n+1);
	m2=m;
	ll ans=get(valx, valy);
	for(int i=1;i<n;i++){
		m2-=x[i];
		if(m2<0ll) break;
		ans=max(ans, get(valx, valy)+1ll*i);
	}
	cout<<ans<<endl;
	return 0;
}