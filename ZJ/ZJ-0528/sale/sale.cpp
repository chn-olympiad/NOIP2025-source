#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
int n,m,f[N];
struct data{
	int v,w;
	double p;
}a[N],b[N];
bool cmp(data x,data y){
	if(x.p==y.p)return x.w>y.w;
	return x.p>y.p;
}
int f1(int q){
	int sum=0;
	memset(f,0,sizeof f);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].v<<" "<<a[i].w<<"\n";
//	}
	for(int i=1;i<=n;i++){
		for(int j=q;j>=a[i].v;j--){
			f[j]=max(f[j],f[j-a[i].v]+a[i].w);
		}
	}
	for(int i=1;i<=q;i++){
		sum=max(sum,f[i]);
	}
	return sum;
}
int f2(int q){
	int sum=0;
//	for(int i=1;i<=n;i++){
//		printf("(%lld,%lld)\n",a[i].v,a[i].w);
//	}
	memcpy(b,a,sizeof a);
//	for(int i=1;i<=n;i++){
//		printf("(%lld,%lld)\n",b[i].v,b[i].w);
//	}
	for(int i=1;i<=n;i++){
		b[i].p=b[i].w*1.0/b[i].v;
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(q==0)break;
		if(q<b[i].v)continue;
		sum+=b[i].w;
		q-=b[i].v;
	}
	return sum;
}
int check(){
	int ans=0;
	for(int i=0;i<(1ll<<n);i++){
		for(int j=1;j<=n;j++){
			a[j].v=1+((i>>(j-1))&1);
//			cout<<a[i].v;
		}
//		cout<<"\n";
//		cout<<f2(m)<<"\n";
//		printf("(%lld,%lld)\n",f1(m),f2(m));
		ans+=(f1(m)==f2(m));
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
//	int ansn=0;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
//		ansn+=n;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].w);
		}
		cout<<check()<<"\n";
	}
//	cout<<ansn<<":";
}