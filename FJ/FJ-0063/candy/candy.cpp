#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n;
long long m,x[200000],y[200000],ans,mn=100000000000000;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/mn*2; 
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m<0)break;
		ans=max(ans,i+m/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
