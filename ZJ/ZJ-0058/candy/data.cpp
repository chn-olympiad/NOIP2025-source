#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10,mod=998244353;
int n,m,a[N],ans;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
inline int rd(int l,int r){
	return rnd()%(r-l+1)+l;
}
signed main(){
	freopen("candy.in","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
//	n=10;
//	for(int i=1;i<=100000000;++i) ans=(ans*rd(1,i))%mod;
//	cout<<ans<<'\n';
	cout<<n<<' '<<rd(1,10)<<'\n';
	for(int i=1;i<=n;++i){
		cout<<rd(1,10)<<' '<<rd(1,10)<<'\n';
	}
	return 0;
}
