#include <iostream>
#include <cstdio>
#include <algorithm>
#include <queue>
#define int long long
using namespace std;
typedef long long ll;
const int N=5005;
int n,m,a[N],w[N],mk[N];
long long f[N];
bool cmp(int a,int b){
	return a>b;
}
struct node{
	int x,v,w;
}val[N];
bool cmpv(node a,node b){
	if(a.v==b.v){
		return a.x>b.x;
	}else{
		return a.v>b.v;
	}
}
priority_queue<int>pq;
bool check(int S){
	for(int i=0;i<=n;i++)mk[i]=0;
	for(int i=0;i<n;i++)w[i+1]=((S>>i)&1)+1; 
	for(int i=1;i<=n;i++){
		val[i]=node{a[i],a[i],w[i]};
		if(w[i]==1)val[i].v*=2;
	}
	sort(val+1,val+1+n,cmpv);
	int rest=m,cnt=0;
	ll ans=0,res=0;
	for(int i=1;i<=n;i++){
		if(rest>=val[i].w){
			rest-=val[i].w;
			ans+=val[i].x;
		}
	}
	for(int j=0;j<=m;j++)f[j]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=w[i])f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	for(int j=0;j<=m;j++)res=max(res,f[j]);
	if(res==ans)return 1;
	return 0;
}
int ans;
void clear(){
	ans=0;
}
int work(){
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",a+i);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=0;i<(1<<n);i++){
		if(check(i))ans++;
	}
	printf("%lld\n",ans);
	return 0;
} 
const int mod=998244353;
int ksm(int a,int b){
	int tmp=1;
	while(b){
		if(b&1)tmp=tmp*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return tmp;
}
void PlanA(){
	scanf("%lld %lld",&n,&m);
	ans=ksm(2,n);
	for(int i=1;i<=n;i++){
		scanf("%lld",a+i);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=2;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]*2>a[1]&&a[i]+a[j]<a[1]){
				ans-=ksm(2,n-j);
				ans=(ans+mod)%mod;
			}
		}
		if(a[i]*2>a[1])ans=(ans-1+mod)%mod; 
	}
	printf("%lld\n",ans);
	return;
}
void PlanB(){
	scanf("%lld %lld",&n,&m);
	ans=ksm(2,n);
	for(int i=1;i<=n;i++){
		scanf("%lld",a+i);
	}
	printf("%lld\n",ans);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%lld %lld",&c,&T);
	if(c<=5){
		while(T--)work(),clear();
	}else if(c==7||c==8||c==9||c==14||c==15){
		while(T--)PlanA(),clear();
	}else if(c==16||c==18){
		while(T--)PlanB(),clear();
	} 
	return 0;
}

