#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const ll N=5009;
ll c,T,n,m,a[N],maxx;
bool isA=1;
ll BFpow(ll x,ll p){
	ll ans=1;
	for(ll i=1;i<=x;i++){
		ans=(2*ans)%p;
	}
	return ans;
}
/*两种不满足条件的情况： 
1.原价   m  n  q   (q/2<m,n<q)
  方案   1  1  2

2.按性价比买到最后剩下一元然后买不了任何东西了	
 
*/
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i>=2) isA=0;
		}
		sort(a+1,a+n+1);
		//for(ll i=1;i<=n;i++) cout<<a[i]<<" ";
		//cout<<endl;
		maxx=BFpow(n,mod);
		if(isA||m==2*n-1) cout<<maxx<<endl;
		else if(m==2*n-2){
			ll ans=maxx;
			if(a[1]<a[2]&&a[1]*2>a[2]) ans--;
			cout<<ans<<endl;
		} 
		else if(m==2){
			ll ans=0;
			ll p=(lower_bound(a+1,a+n+1,(1+a[n])/2)-a-1)+1;
			for(ll i=p;i<=n-1;i++){
				ll tmp=a[n]-a[i]-1;
				ll tmp2=upper_bound(a+1,a+n+1,tmp)-a-1;
				ans++;
				for(ll j=2;j<=tmp2;j++){
					if(a[j]!=a[j-1]&&j>=2) ans=(ans+BFpow(j-1,mod)-1)%mod;
				}
			} 
			cout<<maxx-ans<<endl;
		}
	}
	return 0;
}

