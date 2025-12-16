#include<bits/stdc++.h>
using namespace std;

long long n;
long long a[50010];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	long long q;
	scanf("%lld",&q);
	while(q>0){
		long long l,r;
		long long ans=0;
		long long maxx=LLONG_MIN;
		scanf("%lld%lld",&l,&r);//
		for(long long i=l;i<=r;i++){
			maxx=max(maxx,a[i]);
		}
		ans=maxx;
		long long qz=-LLONG_MAX;
		for(long long i=2;i<=n;i++){
			for(long long j=i-l>0?i-l:1;j<=i;j++){
				for(long long lon=l;lon<=r;lon++){
					if(j+lon-1>n)break;
					qz=max(qz,a[j+lon-1]-a[j-1]);
					qz=qz*i;
				ans=ans^qz;
				}
			}
			
		}
		q--;
		printf("%lld\n",ans);
	}
	return 0;
}
/*


*/
