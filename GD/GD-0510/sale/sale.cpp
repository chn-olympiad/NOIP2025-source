#include<iostream>
#include<algorithm>
using namespace std;
#define LL long long
const LL N=5e4+10,M=998224353;
LL c,T,i,j,k,n,m,a[N],s[N],f[1000][N],ans,d;
LL kuai(LL x,LL y){
	LL c=1;
	while(y){
		if(y&1) c=(c*x)%M;
		x=(x*x)%M,y>>=1;
	}
	return c;
}
LL suan(LL x,LL y){
	LL i,c=1,a;
	x=min(x,y-x);
	for(i=1;i<=x;i++){
		c=(c*(y-i+1)%M*kuai(i,M-2))%M;
	}
	return c;
}
bool cmp(LL x,LL y){
	return x>y;
}
int main(){//µÝÍÆ£¿ 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1,cmp);
		for(i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
		}
		ans=kuai(2,n-1);
		for(d=0,i=2;i<=n;i++){
			if(a[i]>=(a[1]/2)) d++;
			else break;
		}
		if(d<m){
			ans=(ans+(kuai(2,d))%M*(kuai(2,n-d-1)-1))%M;
		}
		else{
			for(i=d-m;i<=m;i++) ans=ans+suan(i,d)%M;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
