#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=5e3+5;
const LL p=998244353;
LL f[N][2];
int cnt[N],a[N];
LL qpow(LL a,LL b){
	LL c=1;a%=p;
	while(b){
		if(b&1)c=c*a%p;
		a=a*a%p;b>>=1;
	}
	return c;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
			a[i]*=2;
			cnt[i]=0;
			//f[i][0]=f[i][1]=0;
		}
		//f[0][0]=f[0][1]=1;
		sort(a+1,a+1+n);
		for(int i=1;i<=n;++i){
			for(int j=1;j<=n;++j){
				if(a[i]<a[j]&&a[j]<a[i]*2){
					++cnt[j];//if(j==n)printf("->%d\n",i);
				}
			}
		}
		LL ans=qpow(2,n)-(cnt[n]>0?qpow(2,cnt[n]-1):0);
//		for(int i=1;i<=n;++i){
//			ans-=cnt[n]>0;
//		}
		printf("%lld\n",ans);
	}
	return 0;
}
