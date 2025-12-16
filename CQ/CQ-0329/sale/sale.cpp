#include<iostream>
#include<algorithm>
using namespace std;
long long n,m;
long long a[5006];
struct dsb{
	long long a,b;
}b[5006];
bool cmp(dsb x,dsb y){
	if(x.a*2/x.b==y.a*2/y.b){
		return x.a>y.a;
	}
	return x.a*2/x.b>y.a*2/y.b;
}
long long f[10006];
void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	long long ma=(1<<n);
	long long ans=0;
	for(int i=0;i<ma;i++){
		for(int j=1;j<=n;j++){
			b[j].a=a[j];
			if(i&(1<<j-1)){
				b[j].b=2;
			}else b[j].b=1;
		}
		sort(b+1,b+1+n,cmp);
		long long ans1=0,tip=m;
		for(int j=1;j<=n;j++){
			if(tip>=b[j].b){
				tip-=b[j].b;
				ans1+=b[j].a;
			}
		}
		for(int j=1;j<=m;j++)f[j]=0;
		long long sum=0;
		for(int j=1;j<=n;j++){
			for(int k=m;k>=b[j].b;k--){
				f[k]=max(f[k],f[k-b[j].b]+b[j].a);
			}
		}
		if(ans1==f[m]){
			ans++;
			continue;
		}
//		printf("\n");
//		for(int j=1;j<=n;j++){
//			printf("%lld-%lld ",b[j].a,b[j].b);
//		}
//		for(int j=1;j<=n;j++){
//			if(i&(1<<j-1)){
//				printf("%lld-2  ",a[j]);
//			}else printf("%lld-1  ",a[j]);
//		}
//		printf(": %lld %lld\n\n",ans1,f[m]);
	}
	printf("%lld\n",ans);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long t,zs;
	scanf("%lld%lld",&zs,&t);
	while(t--){
		solve();
	}
	return 0;
}
/*
5 5
4 3 1 1 2
*/
