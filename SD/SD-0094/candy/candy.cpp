#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long x[100005];
long long y[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	long long mn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	long long ans=0;
	sort(x+1,x+n+1);
	for(int i=0;i<=n&&m-x[i]>=0;i++){
		m-=x[i];
		ans=max(ans,i+m/mn*2);
	}
	printf("%lld",ans);
	return 0;
}
