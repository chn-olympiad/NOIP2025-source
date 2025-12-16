//HRH
#include<bits/stdc++.h>
using namespace std;
const int N=5e6+100,M=5e5+100;
const long long Q=998244353;
long long n,m,T,op;
int f[M];
struct ll{
	long long a,b;
}q[M];
bool cmp(ll x,ll y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long ans=0;
	scanf("%lld%lld",&n,&m);T=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&q[i].a,&q[i].b);
		T=min(T,q[i].a+q[i].b);
	}sort(q+1,q+n+1,cmp);
	ans=m/T*2;
	for(long long i=1;i<=n;i++){
		m-=q[i].a;
		ans=max(ans,m/T*2+i);
	}printf("%lld",ans);
	return 0;
} 
/*!noip@Nov29,2025:dream*/

