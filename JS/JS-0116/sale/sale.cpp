#include <iostream>
#include <algorithm>
#include <string.h>
using namespace std;
const int P=998244353,N=4e5+10;
typedef long long ll;
int id,T,n,m,a[N],b[N],c[N],fact[N],ifact[N],ans=0;
int C(const int n,const int m){
	if(n<0 || m<0 || m>n)return 0;
	return 1ll*fact[n]*ifact[m]%P*ifact[n-m]%P;
}
bool cmp(const int x,const int y){return x>y;}
int fast_pow(int x,int k){
	int ans=1;
	for(;k;k>>=1,x=1ll*x*x%P)if(k&1)ans=1ll*ans*x%P;
	return ans;
}
namespace force{
	const int N=21;
	int w[N],dp[N][N];
	struct Q{
		int a,w,id;
		inline bool operator < (const Q &other){
			return a*other.w==other.a*w?(a==other.a?id<other.id:a>other.a):a*other.w>w*other.a;
		}
	}q[N];
	inline void solve(){
		int ans=0;
		for(int s=(1<<n);s;--s){
			int sum=0,els=m;
			for(int j=1;j<=n;++j)
				if(s>>(j-1)&1)w[j]=1;
				else w[j]=2;
			for(int i=1;i<=n;++i)
				q[i].a=a[i],q[i].w=w[i],q[i].id=i;
			memset(dp,0,sizeof(dp));
			for(int i=1;i<=n;++i)
				for(int j=1;j<=m;++j)
					if(j>=w[i])dp[i][j]=max(dp[i-1][j],dp[i][j-w[i]]+a[i]);
					else dp[i][j]=dp[i-1][j];
			sort(q+1,q+n+1);
			for(int i=1;i<=n;++i)
				if(els>=q[i].w)sum+=q[i].a,els-=q[i].w;
			if(sum==dp[n][m])++ans;
		}
		printf("%d\n",ans);
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	if(n<=10){
		force::solve();
		return;
	}
	for(int i=1;i<=n;++i)
		for(int j=1;j<=n;++j)if(i!=j){
			if(a[j]>a[i])++b[i];						//b:bigger when the same w
			else if(a[j]==a[i] && j<i)++b[i];			//c:bigger only if my w is 2 but yours is 1
			else if((a[j]<<1)>=a[i])++c[i];
	}
	for(int i=1;i<=n;++i)  							    //that:used b[i] (1/2) and c[i] (0/1) fill m-1
		for(int j=0;j<=b[i];++j)					 	//j:num of b[i]=1
			ans=(ans+1ll*C(b[i],j)*C(c[i],m-1-(2*b[i]-j))%P*fast_pow(2,n-1-b[i]-c[i]));
	ans=(fast_pow(2,n)-ans+P)%P;
	printf("%d\n",ans);
	for(int i=1;i<=n;++i)b[i]=c[i]=0;
}
//thers must be sth like		[i |  ]							or  [i |  ]               
// 								[j]|[k]								[j]|[  k ][  l ]...    
//                                 m    and a[j]+a[k]<a[i]			   m  without limits
//then try all i,j 
//for i,b[i] must be choosen before with weight 1/2
//for i,c[i] can be choosen before with weight 1
//else n-b[i]-c[i]-1 is where k from,but unsure whether a[j]+a[k]<a[i]
//hard to find who j is.if did,we need to search num of k:a[k]<a[i]-a[j],O(n^2log)?seems right,n=5e3
//I love counting numbers.You can waste lots of time while get nothing.
void init(const int n){
	fact[0]=ifact[0]=1;
	for(int i=1;i<=n;++i)fact[i]=1ll*fact[i-1]*i%P;
	ifact[n]=fast_pow(fact[n],P-2);
	for(int i=n;i;--i)ifact[i-1]=1ll*ifact[i]*i%P;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(4e5);
	scanf("%d%d",&id,&T);
	while(T--)solve();
	return 0;
}
