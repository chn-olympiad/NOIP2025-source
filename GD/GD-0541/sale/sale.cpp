#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[200005],y[200005],a[200005],b[200005],ans,o,sum,c,t;
bool fl[50005];
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			ans=ans*2%mod;
		}
		sort(x+1,x+1+n);
		printf("%lld\n",ans);
	}
	return 0;
}
