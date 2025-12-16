#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
ll c,t,n,m,x[5005],f[5005];
struct candy{
	ll x,c;
	double p;
	bool operator<(const candy &a)const{
		return p>a.p;
	}
}a[5005];
ll qpow(ll x,ll p){
	ll res=1;
	while(p){
		if(p&1){
			res=res*x%MOD;
		}
		x=x*x%MOD;
		p>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		if(n<=20){
			ll R=(1ll<<n),ans=0;
			for(ll s=0;s<R;s++){
				for(ll i=1;i<=n;i++){
					a[i].x=x[i];
					a[i].c=((s>>(i-1))&1)+1;
					a[i].p=(double)a[i].x/a[i].c;
					//cout<<a[i].x<<" "<<a[i].c<<" "<<a[i].p<<endl;
				}
				sort(a+1,a+n+1);
				ll mc=m,sum=0;
				for(ll i=1;i<=n&&mc;i++){
					if(mc>=a[i].c){
						mc-=a[i].c;
						sum+=a[i].x;
					}
				}
				fill(f,f+m+1,0);
				for(ll i=1;i<=n;i++){
					for(ll j=m;j>=a[i].c;j--){
						f[j]=max(f[j],f[j-a[i].c]+a[i].x);
					}
				}
				//cout<<sum<<" "<<f[m]<<endl;
				if(sum==f[m]){
					ans++;
				}
			}
			cout<<ans<<endl;
		}
		else{
			cout<<qpow(2,n)<<endl;
		}
	}
	return 0;
}

