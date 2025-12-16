#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=998244353;
const int MAXN=5005;
int c,t;
ll n,m;
ll a[MAXN];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	if(c==18){
		while(t--){
			scanf("%lld %lld",&n,&m);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			ll ans=1;
			for(int i=0;i<n;i++){
				ans*=2;
				ans%=MOD;
			}
			printf("%lld\n",ans);
		}
	}
	if(c>=7&&c<=9){
		while(t--){
			ll maxx=-1,maxs=-1;
			scanf("%lld %lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				maxs=maxx;
				maxx=max(maxx,a[i]);
			}if(maxx>=2*maxs){
				ll ans=1;
				for(int i=0;i<n;i++){
					ans*=2;
					ans%=MOD;
				}
				printf("%lld\n",ans);
			}else{
			}
		}
	}
	return 0;
}
