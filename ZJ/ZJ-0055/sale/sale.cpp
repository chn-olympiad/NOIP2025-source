#include"cstdio"
#include"algorithm"
const int N=5010;
#define ll long long
const ll M=998244353;
int c,t;
int n,m;
int a[N];
ll ans;
ll _2[N],zj[N],ij[N];
ll ksm(ll x,ll y){
	ll s=1;
	while(y){
		if(y&1)s=s*x%M;
		x=x*x%M;
		y=y/2;
	}
	return s;
}
ll inv(ll x){return ksm(x,M-2);}
void init(){
	_2[0]=1;zj[0]=1;
	for(int i=1;i<=5000;i++){
		_2[i]=_2[i-1]*2%M;
		zj[i]=zj[i-1]*i%M;
	}ij[5000]=inv(zj[5000]);
	for(int i=5000;i>=1;i--)ij[i-1]=ij[i]*i%M;
}
ll C(int x,int y){
	if(y<x)return 0;
	return zj[y]*ij[x]%M*ij[y-x]%M;
}
void sol(){
	scanf("%d%d",&n,&m);ans=0;
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	std::sort(a+1,a+n+1);
	for(int y=n;y>=1;y--){
		int z=y;
		for(int x=n;x>y;x--){
			if(a[x]>=a[y]*2)continue;
			if(a[x]==a[y])break;
			if(m-2-n+x<0)continue;
			while(a[z]>=a[x]-a[y]&&z!=0)z--;
			ans=(ans+_2[z]*C(m-2-n+x,n-1-y))%M;
		}
	}
	printf("%lld\n",(_2[n]-ans+M)%M);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	init();
	while(t--)sol();
	return 0;
}
/*
*/
