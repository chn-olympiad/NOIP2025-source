#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100010],b[100010],c[100010],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long x=9e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		x=min(x,a[i]+b[i]);
		c[i]=a[i];
	}
//	for(int i=1;i<=n;i++){
//		if(a[i]*2<=x){
//			printf("*%d %d*\n",i,a[i]);
//			ans++;
//			m-=a[i];
//			swap(a[i],b[i]);
//		}
//	}
//	printf("?%d?",x);
	ans=m/x*2;
//	m-=x*max(m/x-50,0LL);
	sort(c+1,c+n+1);
	long long s=0;
	for(int i=1;i<=n;i++){
		m-=c[i];
		ans=max(ans,m/x*2+i);
	}
//	sort(a+1,a+n+1);
	printf("%lld",ans);
}
