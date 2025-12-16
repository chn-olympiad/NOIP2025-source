#include<iostream>
#include<cmath>
using namespace std;
long long n,q;
long long a[50005],maxn[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for (long long i=1;i<=n;i++){
		long long x;
		scanf("%lld",&x);
		a[i]=a[i-1]+x;
	}
	scanf("%lld",&q);
	while (q--){
		for (long long i=1;i<=n;i++)
			maxn[i]=-1e9;
		long long L,R;
		scanf("%lld%lld",&L,&R);
		for (long long p=L;p<=R;p++)
			for (long long i=1;i<=n;i++){
				long long r=i,l=i+1-p;
				while (l<=i){
					if (l<=0||r>n){
						l++,r++;
						continue;
					}
					maxn[i]=max(maxn[i],a[r]-a[l-1]);
					l++,r++;
				}
			}
		long long ans=maxn[1];
		for (long long i=2;i<=n;i++){
			long long k=maxn[i]*i,z=pow(2,64);
			ans^=k%z;
		}
		printf("%lld\n",ans);
	}
}
