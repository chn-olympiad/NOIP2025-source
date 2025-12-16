#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m;
struct node{
	long long w1,w2;
}a[N];
bool cmp1(node x,node y){
	return x.w1+x.w2<y.w1+y.w2;
}
bool cmp2(node x,node y){
	return x.w1<y.w1;
}
void pr(){
	for(int i=1;i<=n;i++)printf("%lld %lld\n",a[i].w1,a[i].w2);
	printf("\n");
}
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].w1,&a[i].w2);
	sort(a+1,a+n+1,cmp1);
	long long c1=a[1].w1,c2=a[1].w2;
//	pr();
	sort(a+2,a+n+1,cmp2);
//	pr();
	long long ans=m/(c1+c2)*2;
	for(int i=2;i<=n;i++){
		long long m1=m;
		long long k1=(m-a[i].w1)/(c1+c2)*2;
		k1+=(i-1);
//		printf("k=%lld\n",k1);
		m1=(m1-a[i].w1)%(c1+c2);
//		printf("m1=%lld\n",m1);
		if(m1>c1)k1++;
//		printf("ans=%lld k1=%lld\n",ans,k1);
		if(m-a[i].w1>=0){
			ans=max(ans,k1);
			m-=a[i].w1;
		}
		else break;
//		printf("ans=%lld m=%lld\n",ans,m);
	}
	printf("%lld",ans);
	return 0;
} 
