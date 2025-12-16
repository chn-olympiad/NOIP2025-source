//NOIP2025-T2 sale (brute)
//code by SH-0495zhongruqian
//Max Score : 28pts
//Min Score : 20pts
#include<cstdio>
#include<algorithm>
using namespace std;
const long long mod = 998244353;
const long long N = 5005;
const long long M = 10005;
struct candy{
	double x;
	long long a,b;
	long long id;
};
candy aa[N];
long long C,T,n,m,a[N],b[N],dp[M],ans;
bool cmp(candy& x,candy& y){
	return x.x!=y.x?x.x>y.x:(x.a!=y.a?x.a>y.a:x.id<y.id);
}
long long maxx(long long a,long long b){
	return a>b?a:b;
}
void dfs(long long index){
	if(index>n){
		for(long long j=0;j<=m;j++)dp[j]=0;
		for(long long i=1;i<=n;i++){
			for(long long j=m;j>=b[i];j--){
				dp[j]=maxx(dp[j],dp[j-b[i]]+a[i]);
			}
			aa[i].a=a[i];aa[i].b=b[i];
			aa[i].id=i;
			aa[i].x=a[i]*1.0/b[i];
		}
		sort(aa+1,aa+1+n,cmp);
		long long mm=m,res=0;
		for(long long i=1;i<=n;i++){
			if(mm>=aa[i].b){
				mm-=aa[i].b;
				res+=aa[i].a;
			}
		}
		if(res==dp[m]){
			ans++;
			ans%=mod;
		}
		return ;
	}
	b[index]=1;
	dfs(index+1);
	b[index]=2;
	dfs(index+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		int ok=1;
		for(long long i=2;i<=n;i++){
			if(a[i]!=a[i-1]){
				ok=0;break;
			}
		}
		if(ok || m==2*n-1){
			long long res=1,a=2;
			while(n>0){
				if(n&1)res=res*a%mod;
				a=a*a%mod;
				n>>=1;
			}
			printf("%lld\n",res);
			continue;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
