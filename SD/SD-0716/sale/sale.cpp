#include<bits/stdc++.h>
using namespace std;
struct cd{
	long long a,w;
}p[200009],b[200009];
long long a[200009];
long long w[201];
long long n,m;
bool flag=0;
long long ans=0;
long long mn=0;
bool cmp(cd x,cd y){
	if(x.a*1.0/x.w==y.a*1.0/y.w){
		return x.a>y.a;
	}
	return x.a*1.0/x.w>y.a*1.0/y.w;
}
void dfs1(long long x,long long mm,long long sum){
//	printf("%d %d %lld\n",x,mm,sum);
	if(flag)
		return ;
	if(sum>mn){
		flag=1;
		return ;
	}
	if(x>n){
		return ;
	}
	if(mm==0){
		return ;
	}
	if(mm>=p[x].w){
		dfs1(x+1,mm-p[x].w,sum+p[x].a);
	}
	dfs1(x+1,mm,sum);
}
void dfs(long long x){
//	printf("%d\n",x);
	if(x>n){
		for(long long i=1;i<=n;i++){
			b[i]=p[i];
		}
		sort(b+1,b+n+1,cmp);
		long long mm=m;
		mn=0;
		for(long long i=1;i<=n;i++){
//			printf("%lld %lld\n",b[i].a,b[i].w);
			if(mm>=b[i].w){
				mm-=b[i].w;
				mn+=b[i].a;
			}
		}
//		printf("mn=%lld\n",mn);
		flag=0;
		dfs1(1,m,0);
		if(!flag){
			ans++;
		}
		return ;
	}
	p[x].w=1;
	dfs(x+1);
	p[x].w=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		memset(a,0,sizeof(a));
		memset(p,0,sizeof(p));
		ans=0;
		scanf("%lld%lld",&n,&m);
		long long maxx=0;
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1);
		for(long long i=1;i<=n;i++){
			maxx=max(maxx,a[i]);
			p[i].a=a[i];
		}
		if(n<=40){
			dfs(1);
			printf("%lld\n",ans);
		}
		else if(C==18){
			long long fac=1;
			for(long long i=1;i<=n;i++){
				fac*=2;
				fac%=998244353;
			}
			printf("%lld\n",fac);
		}
		else if(m==2){
			long long fac2=1;
			for(long long i=1;i<=n;i++){
				fac2*=2;
				fac2%=998244353;
			}
			long long fac=1,sum=0;
			for(long long i=1;i<=n-3;i++){
				fac*=2;
				fac%=998244353;
			}
			for(int i=n-1;i>=1;i--){
				for(int j=i-1;j>=1;j--){
					if(i+j<maxx&&i*2>maxx&&j*2>maxx){
						sum+=fac;
						sum%=998244353;
					}
				}
			}
			printf("%lld\n",fac2-sum);
		}
		else{
			long long fac=1;
			for(long long i=1;i<=n;i++){
				fac*=2;
				fac%=998244353;
			}
			printf("%lld\n",fac);
		}
	}
	return 0;
}
