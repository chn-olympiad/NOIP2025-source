#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<cstring>
#include<cmath>
using namespace std;
typedef long long ll;
const ll mod = 998244353;

ll ksm(ll x,ll y){
	ll ans = 0;
	ans = (ans*ksm(x,y/2))%mod;
	if((y&1)){
		return (x*ans*ans)%mod;
	}
	else{
		return (ans*ans)%mod;
	}
}

int main(){
	freopen("timu.in","r",stdin);
	freopen("timu.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	while(t--){
	int n,m;
	cin>>n>>m;
	cout<<(ksm(2,n)-m)%mod;
	}
	return 0;
}