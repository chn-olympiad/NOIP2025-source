#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int read() {
	int x;scanf("%d",&x);return x;
}
//有一个想法，但是没有演草纸，而且也不难写
//考虑把xy看成一组，操作肯定是一直选一组
//最后几个选零的 
//即，不可能有1组以上的糖果我xy都拿 
//所以我该做的就是求前缀和，看看我拿多少个x比拿完k组优 
//我就是个唐氏，为啥不O（n）枚举，非得去写一个破二分？
//白费了40min，我真服了 
ll x[N],y[N],o[N],sum[N];
ll n,m;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) {
		x[i]=read(),y[i]=read();
		o[i]=x[i]+y[i];
	}
	sort(o+1,o+n+1);
	sort(x+1,x+n+1);
	ll val=o[1];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+x[i];
	ll ans=0;
	for(int i=0;i<=n;i++) ans=max(ans,i+((m-sum[i])/val)*2);
	printf("%lld",ans);
	return 0;
}
