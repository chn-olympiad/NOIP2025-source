#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m,k,w[50005],pow2[5005],ans,jie[5005],p=998244353,v[50005];
struct node{
	ll v,w;
}a[50005];
bool cmp(node x,node y){
	return (x.w*2/x.v)>(y.w*2/y.v);
}
bool cmp1(ll x,ll y){
	return x>y;
}
ll exgcd(ll x,ll y,ll &a,ll &b){
	if(y==0){
		a=1,b=0;
		return x;
	}
	ll e,f;
	e=exgcd(y,x%y,a,b);
	a=b;
	b=(e-x*a)/y;
	return e;
}
ll chu(ll x,ll y){
	ll a,b,e;
	e=exgcd(p,y,a,b);
	b=b*(x/e);
	b=(b%p+p)%p;
	return b;
}
ll cc(ll x,ll y){
	long long a=jie[x],b=jie[y]*jie[x-y]%p;
	return chu(a,b);
}
void solveab(){
	//sort(w+1,w+n+1);
	ans=pow2[n];
	long long r=n*2-m-1,e,f;
	for(int i=r;i>0;i-=2){
		e=(m+1-i)>>1;
		f=e+i-1;
		for(int j=f;j<n;j++)ans-=cc(j,i-1);
	}
	ans=(ans%p+p)%p;
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2[0]=1;jie[0]=1;
	for(int i=1;i<=5000;i++){
		pow2[i]=(pow2[i-1]<<1)%p;
		jie[i]=(jie[i-1]*i)%p;
	}
	//printf("%lld %lld %lld\n",pow2[12],jie[10],cc(8,4));
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&w[i]);
		}
		if(c==16||c==18){
			printf("%lld\n",pow2[n]);
		}
		else if((c>=10&&c<=12)||(c>=19&&c<=20)){
			solveab();
		}//else if((c>=7&&c<=9)||(c>=14&&c<=15)){
			
		//}
		else if(c<=5){
			ans=pow2[n];
			int mm;
			for(int i=0;i<(1<<n);i++){
				mm=m;
				for(int j=0;j<n;j++){
					a[j+1].w=w[j+1];
					a[j+1].v=((1<<j)&i)+1;
				}
				sort(a+1,a+n+1,cmp);
				//for(int i=1;i<=n;i++)printf("%lld %lld\n",a[i].w,a[i].v);
				int x=0,y=0,z=0;bool f=0;
				for(int j=1;j<=n;j++){
					if(mm>=a[j].v){
						if(a[j].v==1)x=y,y=a[j].w;
						if(mm==1&&a[j].v==2&&f==0){
							f=1;
							z=a[j].w;
						}
						mm-=a[j].v;
					}
				}
				if(x>0&&y>0&&f==1){
					if(x+y<z)ans--;
				}
				//printf("%lld--\n",x+y-z);
			}
			printf("%lld\n",ans);
		}
		//a[++k]._id=i;a[k].v=w[i].num;a[k].w=1;
		//a[++k]._id=i;a[k].v=w[i].num;a[k].w=0;
		//sort(a+1,a+n+1,cmp);
	}
	return 0;
}
