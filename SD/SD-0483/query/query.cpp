#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+10;
ll n,q,a[N],pre[N],f[3010][3010],ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	memset(f,128,sizeof(f));
	for(ll i=1;i<=n;i++){
		for(ll j=i;j<=n;j++){
			f[i][j]=max(f[i][j-1],pre[j]-pre[i-1]);
			//cout<<i<<" "<<j<<" "<<f[i][j]<<endl;
		}
	}
	scanf("%lld",&q);
	while(q--){
		unsigned long long ans=0;
		ll l,r;
		scanf("%lld%lld",&l,&r);
		for(ll i=1;i<=n;i++){
			ll mx=-1e18;
			//cout<<i<<endl;
			for(ll j=max(1ll,i-r+1);j<=i;j++){
				ll le=max(i,min(n,j+l-1)),ri=min(n,j+r-1);
				if(le>ri) continue;
				//cout<<j<<" "<<le<<" "<<ri<<endl;
				//cout<<pre[le]-pre[j-1]<<" "<<f[le][ri]<<endl;
				//cout<<j<<" "<<le<<" "<<ri<<" "<<f[le+1][ri]<<endl;
				if(le<ri) mx=max(mx,pre[le]-pre[j-1]+f[le+1][ri]);
				else mx=max(mx,pre[le]-pre[j-1]);
				//cout<<pre[min(n,j+l-1)]-pre[j-1]<<" "<<f[min(j+l-1,n)][min(j+r-1,n)]<<endl;
				//mx=max(mx,pre[min(n,j+l-1)]-pre[j-1]+f[min(j+l-1,n)][min(j+r-1,n)]);
			}
			//cout<<mx<<endl;
			unsigned long long id=i,k=mx;
			ans^=id*k;
			//ans^=(i%mod*mx%mod)%mod;
		}
		//cout<<endl;
		printf("%llu\n",ans);
	}
	return 0;
}
