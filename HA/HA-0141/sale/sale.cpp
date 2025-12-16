#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
int c,t,n,m,a[N];
ll ans=1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ans=(ans*2)%998244353;
		}
		cout<<ans<<endl;
	}
	return 0;
}
