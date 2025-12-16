#include<bits/stdc++.h>
#define mod 0xffffffffffffffff
#define ll long long
#define N 100010
using namespace std;
ll a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	int q;scanf("%d",&q);
	int L,R;
	while(q--){
		ll ans=0;
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++){
			ll ma=0;
			for(int l=1;l<=n;l++){
				for(int r=L+l-1;r<=min(R+l-1,n);r++){
					ll tmp=0;
					if(l<=i&&i<=r){
						for(int i=l;i<=r;i++) tmp+=a[l];
					}
					ma=max(ma,tmp);
				}
			}
			ans=(ans^ma)%mod;
		}
		printf("%lld\n",&ans);
	}
	return 0;
}
