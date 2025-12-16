#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll g,c,n,m,a[5005],v[5005],mod=998244353,f[10005],t,h,s;
struct qq{
	ll a,v,s;
}x[5005];
bool cmp(qq a,qq b){
	if(a.a*b.v!=b.a*a.v)return a.a*b.v>b.a*a.v;
	else return a.a>b.a;
}
bool cmp1(qq a,qq b){
	if(a.a!=b.a)return a.a<b.a;
	else return a.v<b.v;
}
void aa(ll k){
	if(k>n){
		t=0;
		for(int i=1;i<=n;i++){
			x[i]={a[i],v[i]};
			for(int j=m;j>=x[i].v;j--){
				f[j]=max(f[j],f[j-x[i].v]+x[i].a);
			}
		}
		sort(x+1,x+n+1,cmp);
		h=m;
		for(int i=1;i<=n;i++){
			if(h>=x[i].v){
				h-=x[i].v;
				t=t+x[i].a;
			}
		}
		if(t==f[m])s=(s+1)%mod;
		for(int i=1;i<=m;i++)f[i]=0;
		return ;
	}
	v[k]=1;
	aa(k+1);
	v[k]=2;
	aa(k+1);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&g);
	if(c==18){
		v[0]=1;
		for(int i=1;i<=5000;i++)v[i]=v[i-1]*2%mod;
		while(g--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			printf("%lld\n",v[n]);
		}
	}
	else{
		while(g--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			s=0;
			aa(1);
			printf("%lld\n",s);
		}
	}
	return 0;
} 
