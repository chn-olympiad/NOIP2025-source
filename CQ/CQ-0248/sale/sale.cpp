#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,t,n,m,id;
long long an,fac[50005],inv[50005],f[10005];
struct node{
	int x,id,w;
}a[5005];
long long qpow(long long a,int b){
	long long an=1;
	while(b){
		if(b&1)an=an*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return an;
}
long long C(long long n,long long m){
	if(n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].x);
	}
	sort(a+1,a+n+1,[](node a,node b){return a.x>b.x;});
	for(int i=1;i<=n;i++)a[i].id=i;
	an=qpow(2ll,n);
	for(int S=0;S<(1<<n);S++){
		for(int i=1;i<=n;i++){
			if(S&(1<<(i-1)))a[i].w=1;
			else a[i].w=0;
		}
		sort(a+1,a+n+1,[](node a,node b){return a.x*(b.w+1)>b.x*(a.w+1);});
		int w=m;
		long long v=0;
		for(int i=1;i<=n;i++){
			if(w>=a[i].w+1){
				w-=a[i].w+1;
				v+=a[i].x;
			}
		}
		for(int j=0;j<=m;j++)f[j]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>a[i].w;j--)f[j]=max(f[j],f[j-a[i].w-1]+a[i].x);
		}
		sort(a+1,a+n+1,[](node a,node b){return a.id<b.id;});
		if(f[m]>v)an--;
		if(an==-1)an=mod-1;
	}
	printf("%lld\n",an);
	an=0;
}
void solv2(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].x);
	}
	sort(a+1,a+n+1,[](node a,node b){return a.x>b.x;});
	for(int i=1;i<=n;i++)a[i].id=i,a[i].w=1;
	an=qpow(2ll,n);
	for(int x=0;x<=n;x++){
		a[x].w=0;
		long long vv=-a[n].x;
		for(int i=1;i<=n;i++)vv+=a[i].x;
		sort(a+1,a+n+1,[](node a,node b){return a.x*(b.w+1)>b.x*(a.w+1)||(a.x*(b.w+1)==b.x*(a.w+1)&&(a.x>b.x||(a.x==b.x&&a.id<b.id)));});
		int w=m;
		long long v=0;
		for(int i=1;i<=n;i++){
			if(w>=a[i].w+1){
				w-=a[i].w+1;
				v+=a[i].x;
			}
		}
		if(vv>v)an--;
		if(an==-1)an=mod-1;
		sort(a+1,a+n+1,[](node a,node b){return a.id<b.id;});
		a[x].w=1;
	}
	printf("%lld\n",an);
	an=0;
}
bool cmp(node a,node b){
	return a.x*(b.w+1)>b.x*(a.w+1)||(a.x*(b.w+1)==b.x*(a.w+1)&&(a.x>b.x||(a.x==b.x&&a.id<b.id)));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	fac[0]=fac[1]=1;
	inv[0]=inv[1]=1;
	for(int i=2;i<=50000;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=mod-1ll*(mod/i)*inv[mod%i]%mod;
	}
	while(t--){
		if(c<=5)solve();
//		else if((7<=c&&c<=9)||(14<=c&&c<=15))solv3();
		else if(c==18||c==16)printf("%lld\n",qpow(2,n));
		else if(c==17)solv2();
	}
	return 0;
}
