#include<bits/stdc++.h>
using namespace std;
long long n,m,maxx;
long long p[100005];
long long k=1e10;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		p[i]=a,k=min(a+b,k);
	}
	sort(p,p+n+1);
	for(int i=1;i<=n;i++)p[i]+=p[i-1];
	maxx=m/k*2;
	for(int i=1;i<=n;i++){
		if(p[i]>m)break;
		maxx=max(maxx,i+(m-p[i])/k*2);
	}
	printf("%lld",maxx);
	return 0;
} 
