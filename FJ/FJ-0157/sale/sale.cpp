#include<stdio.h>
#include<algorithm>
#include<math.h>
using namespace std;
typedef long long ll;
ll mod=998244353;
struct node{
	ll a;
	ll w;
	int id;
	friend bool operator<(node n1,node n2){
		double t1=(double)n1.a/n1.w;
		double t2=(double)n2.a/n2.w;
		return t1>t2||(fabs(t1-t2)<1e-6&&n1.a>n2.a)||(fabs(t1-t2)<1e-6&&n1.a==n2.a&&n1.id<n2.id);
	}
};
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		int n,m;
		ll a[1005]={0},maxn=0,ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(a[i]>maxn)maxn=a[i];
		}
		if(n>40){
			printf("%lld\n",(long long)1<<(n/2)%mod);
			continue;
		}
		for(int i=0;i<(1<<n);i++){
			struct node b[50];
			ll max0=0;
			int m0=m;
			for(int j=0;j<n;j++){
				b[j+1].a=a[j+1];
				b[j+1].w=((i&(1<<j))&&1)+1;
				b[j+1].id=j+1;
			}
			sort(b+1,b+1+n);
			for(int j=1;j<=n&&m0>0;j++){
				if(m0>=b[j].w){
					m0-=b[j].w;
					max0+=b[j].a;
				}
			}
//			for(int j=1;j<=n;j++)printf("%lld ",b[j].w);printf("\n");
//			printf("%lld\n",max0);
			if(max0>=maxn)ans=(ans+1)%mod;
		}
		printf("%lld\n",ans%mod);
	}
	return 0;
}
