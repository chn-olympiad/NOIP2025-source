#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,q;
int a[N];
int li,ri;
int k[N];
unsigned long long mod=(1<<64);
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]=a[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>li>>ri;
		for(int i=1;i<=n;i++){
			k[i]=-6e9;
		}
		for(int i=1;i<=n;i++){
			for(int lp=max(i-li+1,1ll);lp<=i;lp++){
				k[i]=max(k[i],a[min(lp+li-1ll,n)]-a[lp-1ll]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=(i*k[i]+mod);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
