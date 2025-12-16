#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,T,n,m,i,a[50100],po,ans,j;
const ll mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&t,&T);
	if (t==16||t==18){
		while (T--){
			scanf("%d%d",&n,&m);
			for (i=1;i<=n;i++) scanf("%d",&a[i]);
			po=1;
			for (i=1;i<=n;i++)
				po=(po*2)%mod;
			printf("%lld\n",po);	
		}
	}
	else if ((t>=7&&t<=9)||t==14||t==15){
		while (T--){
			scanf("%d%d",&n,&m);
			for (i=1;i<=n;i++)
				scanf("%d",&a[i]);
			po=1;
			for (i=1;i<n-1;i++)
				po=(po*2)%mod;
			sort(a+1,a+1+n);
			for (i=1;i<=n;i++)
				for (j=1;j<i;j++)
					if (a[j]*2>a[i]) ans++;
			printf("%lld\n",(po-ans+mod)%mod*4%mod);
		}
	}
	else if (t==17){
		while (T--){
			scanf("%d%d",&n,&m);
			for (i=1;i<=n;i++)
				scanf("%d",&a[i]);
			po=1;
			for (i=1;i<=n;i++)
				po=(po*2)%mod;
			sort(a+1,a+1+n);
			for (i=1;i<=n;i++)
				for (j=1;j<i;j++)
					if (a[j]*2>a[i]) ans++;
			printf("%lld\n",(po-ans+mod)%mod);
		}
	}
	return 0;
}
//!noip@Nov29,2025:dream