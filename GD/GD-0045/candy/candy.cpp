#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
int n,x[N],y[N];
ll m,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i = 1;i <= n;i++) scanf("%d%d",&x[i],&y[i]),y[i] += x[i];
    sort(x + 1,x + n + 1);
    sort(y + 1,y + n + 1);
    for(int i = 0;i <= n;i++)
	{
		if((m -= x[i]) < 0) break;
		ans = max(ans,i + m / y[1] * 2);
	}
    printf("%lld\n",ans);
    return 0;
}
