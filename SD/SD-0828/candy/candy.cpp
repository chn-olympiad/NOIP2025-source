#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int a[N],w=0x3f3f3f3f3f3f3f3f;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int y;
		scanf("%lld%lld",&a[i],&y);
		w=min(w,a[i]+y);
	}
	int ans=(m/w)*2,cnt=0;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		cnt+=a[i];
		if(m<cnt) break;
		int lin=((m-cnt)/w)*2+i;
		ans=max(ans,lin);
	}
	printf("%lld\n",ans);
	return 0;
}

