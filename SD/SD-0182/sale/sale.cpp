//HRH
#include<bits/stdc++.h>
using namespace std;
const int N=5e6+100,M=5e5+100;
const long long Q=998244353;
long long n,m,T,op;
long long f[M],ID;
struct ll{
	long long v,w;
	int id;
}q[5050];
bool cmp(ll x,ll y){
	if(x.v*y.w==y.v*x.w)return x.v>y.v;
	else return x.v*y.w>y.v*x.w;
}
bool smp(ll x,ll y){
	return x.id<y.id;
}
void dfs(int x){
	if(x==n+1){
		sort(q+1,q+n+1,cmp);
		long long k=m,ans=0;
		for(int i=0;i<=m+1;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			if(k>=q[i].w)k-=q[i].w,ans+=q[i].v;
			for(int j=m;j>=q[i].w;j--){
				f[j]=max(f[j],f[j-q[i].w]+q[i].v);
			}
		}if(f[m]==ans)op++;
		sort(q+1,q+n+1,smp);
		return;
	}
	q[x].w=1;dfs(x+1);
	q[x].w=2;dfs(x+1);
}
long long mi(long long x,long long y){
	long long z=1;
	while(y){
		if(y&1)z=z*x%Q;
		x=x*x%Q;y>>=1;
	}return z;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&ID,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&q[i].v);
			q[i].id=i;
		}
		if(n<=20){
			op=0;dfs(1);
			printf("%lld\n",op);
		}
		else if(ID==18)printf("%lld\n",mi(2,n));
	}
	return 0;
} 
/*!noip@Nov29,2025:dream*/

