#include <iostream>
#include <algorithm>
using namespace std;
const int N=1e5+10,inf=2e9+1;
int n,mn=inf,x[N],sum;long long m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1,y;i<=n;++i)scanf("%d%d",&x[i],&y),mn=min(mn,x[i]+y);
	sort(x+1,x+n+1);ans=m/mn*2;
	for(int i=1;i<=n;++i)
		if(m>=x[i])m-=x[i],++sum,ans=max(ans,m/mn*2+sum);
	printf("%lld",ans);
	return 0;
}
