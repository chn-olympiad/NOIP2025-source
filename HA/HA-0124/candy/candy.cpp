#include<bits/stdc++.h>
const int N = 1e5+5;
using namespace std;
int n; 
long long ans,sum,x[N],y[N],m,mn = 1e18;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i = 1;i<=n;i++) scanf("%lld %lld",&x[i],&y[i]),mn = min(x[i]+y[i],mn);
	sort(x+1,x+1+n);
	ans = 2*(m/mn);
	for(int i = 1;i<=n;i++)
	{
		sum += x[i];
		ans = max(ans,i + 2*((m-sum)/mn));
	}
	printf("%lld\n",ans);
	return 0;
}
