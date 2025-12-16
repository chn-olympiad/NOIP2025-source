#include<bits/stdc++.h>
using namespace std;

struct nod{
	long long x,y,w;
};
nod a[100010];

long long n,m;
long long qh[100010],zz[100010];

bool cmp(nod xx,nod yy){
	return xx.x+xx.y<yy.x+yy.y;
}
bool cmp1(nod xx,nod yy){
	return xx.x<yy.x;
}


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].w=i;
	}
	
	long long ans1=0;
	sort(a+1,a+1+n,cmp);
	long long minn=a[1].x+a[1].y;
	
	long long m1=m/minn;
	ans1+=m1*2;
	m-=m1*minn;//mai 2n gezuixiao
	//printf("%lld %lld %lld\n",ans1,m,minn);
	//bool flag=0;
	
	sort(a+1,a+1+n,cmp1);
	long long js=0;
	for(long long i=1;i<=n;i++){
		if(a[i].x*2<=minn){
			qh[i]=qh[i-1]+a[i].x;
			//printf("%lld ",qh[i]);
			js=i;
		}else{
			break;
		}
	}
	//printf("\n");
	//m1 minnzushu
	//m shengxia
	long long ans=ans1;
	for(long long i=js;i>=1;i--){//changshitihuan
		long long th=(qh[i]-m+minn-1)/minn*2;//xuyaotihuanduoshao
		//printf("%lld %lld\n",th,qh[i]);
		if(th<i){
			ans=max(ans,ans1+i-th);
		}
	}
	printf("%lld",ans);
	
	return 0;
}
/*
zuipianyiyizujinliangmai
changshi tihuan
9:42 
*/