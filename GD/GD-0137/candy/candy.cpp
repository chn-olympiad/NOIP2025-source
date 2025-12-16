#include<cstdio>
#include<algorithm>
using namespace std;
long long n,m,x,y,sum;
long long two=1e18,one[100005],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	scanf("%lld%lld",&x,&y),
	two=min(two,x+y),one[i]=x;
	sort(one+1,one+n+1);
	for(int i=0;i<=n;i++) sum+=one[i],
	ans=max(ans,i+(m-sum)/two*2);
	printf("%lld",ans);
}
