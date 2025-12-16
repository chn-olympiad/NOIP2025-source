#include<cstdio>
using namespace std;
const long long mod=1e18;
long long a[50005];
int m[1000005];
long long ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%d",&q);
	int l,r;
	for(long long i=1;i<=q;i++){
		scanf("%d%d",&l,&r);
		printf("%lld\n",(i*a[i]));
	}
	return 0;
}
