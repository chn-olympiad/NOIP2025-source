#include<bits/stdc++.h>
#define MAXN 110000
using namespace std;
namespace Aleister{
	int n,x[MAXN],y[MAXN],minn=2e9+100;
	long long m,ans,sum;
	int main(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		scanf("%d%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d%d",&x[i],&y[i]),minn=min(minn,x[i]+y[i]);
		sort(x+1,x+1+n),ans=m/minn*2;
		for(int i=1;i<=n;i++){
			sum+=x[i];
			if(m<sum) break;
			ans=max(ans,1ll*i+((m-sum)/minn*2));
		}
		printf("%lld\n",ans);
		return 0;
	}
}
int main(){
	return Aleister::main();
}
