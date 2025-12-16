#include<bits/stdc++.h>
#define int long long
using namespace std;
struct candy{
	int a,b,c;
}c[100010];
int ans,res,tmp,ans1,ans2,ra;
long long n,m,A,B;
bool cmp_a(const candy& a,const candy& b){
	return a.a<b.a;
}
bool cmp_b(const candy& a,const candy& b){
	return a.b<b.b;
}
bool cmp_c(const candy& a,const candy& b){
	return a.c<b.c;
}
signed main(){
//	printf("sizeof(c) is %.6lf Mb\n",sizeof(c)/1024.0/1024.0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].a,&c[i].b);
		c[i].c=c[i].a+c[i].b;
	}
	sort(c+1,c+1+n,cmp_c);
	ans=m/c[1].c*2;
	m-=(m/c[1].c*c[1].c);
	A=c[1].a,B=c[1].b;
//	printf("c[1]=%lld\tans=%lld\tm=%lld\n",c[1].c,ans,m);
	
//	sort(b+1,b+1+n,[=](int x,int y){return a[x]<a[y];});
//	sort(a+1,a+1+n);
//	for(int i=1;i<=n;i++) printf("{%lld,%lld} ",a[i],b[i]);printf("\n");
	
	sort(c+1,c+1+n,cmp_a);
	for(int i=1;i<=n;i++){
		tmp+=c[i].a;
		if(tmp>m){
			swap(A,B);
			m+=A;
		}else res++;
	}
	ans1=ans+res;
//	printf("res1=%lld\tres2=%lld\n",ans1,ans2);
	
	printf("%lld\n",max(ans1,ans2));
	return 0;
}
