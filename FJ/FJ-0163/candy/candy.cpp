#include<bits/stdc++.h>
using namespace std;
int n,a[100005],b[100005],p,p1,p2,l,k;
bool f;
long long m,ans;
struct tg{
	int a,b;
}t[100005];
bool cmp1(tg m,tg n){return m.b<n.b;}
bool cmp2(tg m,tg n){return m.a<n.a;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&t[i].a,&t[i].b);
		t[i].b+=t[i].a;
	}
	sort(t+1,t+n+1,cmp1);
	p=t[1].b,p1=t[1].b/2,f=(t[1].a+t[1].a<=t[1].b);
	sort(t+1,t+n+1,cmp2);
	for(k=1;(k<=n)&&(t[k].a<=p1)&&(m>=t[k].a);k++){
		p2=t[k].a,ans++,m-=p2;
	}
	if(k>n){
		l=m/p,m-=l*p,ans+=2*l;
		printf("%lld",ans);
		return 0;
	}
	if((t[k].a<=p1)&&(m<t[k].a)){
		printf("%lld",ans);
		return 0;
	}
	l=m/p,m-=l*p,ans+=2*l;
	ans+=((m>=t[k].a)||(m+p2>p));
	printf("%lld",ans);
	return 0;
}
