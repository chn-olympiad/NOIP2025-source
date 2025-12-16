#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=10005;
const ll P=998244353;
ll _,T,n,m,a[N],b[N];
ll ans,f[N*2];
struct node{
	ll x,tp,id;
}d[N],c[N];
bool cmp(node a,node b){
	if(a.x!=b.x)return a.x>b.x;
	if(a.tp!=b.tp)return a.x*a.tp>b.x*b.tp;
	return a.id<b.id;
}
void dg(ll x){
	if(x>n){
		for(int i=1;i<=n;i++)
		d[i]=c[i];
		sort(d+1,d+n+1,cmp);
		ll mm=m,sum1=0;
		for(int i=1;i<=n;i++){
			if(mm==0)break;
			if(mm-d[i].tp>=0)
			mm-=d[i].tp,sum1+=d[i].x*d[i].tp;
		}
		for(int i=0;i<=m;i++)f[i]=-1e18;
		f[0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m-d[i].tp;j>=0;j--){
				f[j+d[i].tp]=max(f[j+d[i].tp],f[j]+d[i].x*d[i].tp);
			}
		}
		ans+=(sum1<f[m]);
		return ;
	}
	c[x]={b[x],1,x};
	dg(x+1);
	c[x]={a[x],2,x};
	dg(x+1); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&_,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%lld ",&a[i]),b[i]=a[i]*2;
		sort(a+1,a+n+1);
		sort(b+1,b+n+1);
		ll sum=1;
		for(int i=1;i<=n;i++)
		sum=sum*2%P;
		if(n>40){
			printf("%lld\n",sum);
			continue;
		}
		ans=0;
		dg(1);
		printf("%lld\n",(sum-ans+P)%P);
	}
	return 0;
}
