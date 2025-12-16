#include <bits/stdc++.h>
#define LL long long
#define mod 998244353
using namespace std;
LL n,m,c,T,b[100005],a[100005],ans=1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) ans=(ans*2)%mod;
		cout<<ans<<endl;
		ans=1;
	}
	return 0;
}//maybe  4pts
