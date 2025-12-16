#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[100009],y[100009],mn=1e18,sum,ans;
main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld %lld",x+i,y+i),mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=0;i<=n;i++){
		sum+=x[i];if(sum>m)break;
		ans=max(ans,(m-sum)/mn*2+i);
	}
	printf("%lld",ans);
}