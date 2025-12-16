#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10;
ll a[N],n,m,minv=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n>>m;
	for(ll i=1,x;i<=n;i++){
		cin>>a[i]>>x;
		minv=min(minv,x+a[i]);
	}
	sort(a+1,a+1+n);
	ll ans=(m/minv)*2;
	for(ll i=1;i<=n;i++){
		m-=a[i];
		ans=max(ans,(m/minv)*2+i);
	}
	cout<<ans;
	return 0;
}
//2 10
//4 1
//3 3
//3 15
//1 7
//2 3
//3 1

