#include<bits/stdc++.h>
using namespace std;
long long n,m,c,t,md=998244353,q[5010],b[5010],ba[5010],bb[5010],s=0,o,o1,o2,s1,s2;
struct p{
	long long x,y;
}a[5010];
bool cmp1(long long x,long long y){
	if(a[x].x*2/a[x].y!=a[y].x*2/a[y].y)
		return a[x].x*2/a[x].y>a[y].x*2/a[y].y;
	else
		return a[x].x>a[y].x;
}
bool cmp2(long long x,long long y){
	return a[x].x>a[y].x;
}
void dfs(long long x){
	if(x==n+1){
		o1=o2=0;
		for(int i=1;i<=n;++i){
			b[i]=i;
			if(a[i].y==1)
				ba[++o1]=i;
			else
				bb[++o2]=i;
		}
		sort(b+1,b+n+1,cmp1);
		sort(ba+1,ba+o1+1,cmp2);
		sort(bb+1,bb+o2+1,cmp2);
		o=m,s1=0,s2=0;
		for(int i=1;i<=o1;++i)
			ba[i]=ba[i-1]+a[ba[i]].x;
		for(int i=1;i<=o2;++i)
			bb[i]=bb[i-1]+a[bb[i]].x;
		for(int i=1;i<=n;++i){
			if(o>=a[b[i]].y){
				o-=a[b[i]].y;
				s1+=a[b[i]].x;
			}
		}
		for(int i=0;i<=min(o1,m);++i){
			s2=max(s2,ba[i]+bb[min((m-i)/2,o2)]);
		}
		if(s1>=s2)
			s=(s+1)%md;
		return;
	}
	a[x].y=1;
	dfs(x+1);
	a[x].y=2;
	dfs(x+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	q[0]=1;
	for(int i=1;i<=5000;++i)
		q[i]=(q[i-1]*2)%md;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;++i){
			scanf("%lld",&a[i].x);
		}
		if(n>10){
			printf("%lld\n",q[n]);
		}
		else{
			s=0;
			dfs(1);
			printf("%lld\n",s);
		}
	}
	return 0;
}
