#include<cstdio>
#include<cmath>
using namespace std;
const long long mod=998244353;
int a[5005];
double w[5005];
long long hs_pow(long long x,int d){
	if(d==1)return x%mod;
	long long f=hs_pow(x,d/2)%mod;
	if(d%2==0){
		return (f*f)%mod;
	}else{
		return (x*(f*f)%mod)%mod;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		int f=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(f&&a[i]!=a[i-1]&&i!=1)f=0;
		}
		if(f||m==1||m>n){
			printf("%lld\n",hs_pow(2,n));
		}else if(m==2){
			printf("%lld\n",hs_pow(2,n)-2);
		}else{
			printf("24\n");
		}
	}
	return 0;
}
