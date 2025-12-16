#include<bits/stdc++.h>
using namespace std;
long long sum[50009],n,a[50009],q,l[50009],r[50009],ans;
bool pl;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld",&l[i],&r[i]);
		if(l[i]!=r[i])pl=1;
	}
	if(pl==0){
		ans=a[1];
		for(int i=2;i<=n;i++){
			ans=ans|(i*a[i]);
		}
		for(int i=1;i<=q;i++){
			printf("%lld\n",ans);
		}
	}
	return 0;
}
