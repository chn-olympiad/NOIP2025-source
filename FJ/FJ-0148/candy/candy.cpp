#include<bits/stdc++.h>
using namespace std;
const int N=100100;
int n,tot=0;
long long m,ans=0,minb=0x3f3f3f3f3f3f3f3f;
long long a[N],sum[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		long long x,y;
		scanf("%lld %lld",&x,&y);
		a[i]=x,minb=min(minb,x+y);
	}
	sort(a+1,a+n+1);
	sum[0]=0;
	for(int i=1;i<=n;i++,tot++){
		if(sum[i-1]+a[i]<=m)
			sum[i]=sum[i-1]+a[i];
		else
			break;
	}
	for(int i=0;i<=tot;i++){
		long long num=(m-sum[i])/minb;
		ans=max(ans,i+num*2);
	}
	printf("%lld",ans);
	return 0;
}
