#include <bits/stdc++.h>
using namespace std;
namespace WfhKing{void Main();}
signed main(){return WfhKing::Main(),0;}
namespace WfhKing
{
	const int N = 5e4+7;
	int n,q;
	int a[N],sum[N];
	__int128 MOD = 1;
	int ans[N];
	void Main()
	{
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		for(int i=1;i<=64;i++) MOD = MOD * 2;
		scanf("%d",&n);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) sum[i] = sum[i-1] + a[i];
		scanf("%d",&q);
		for(int i=1;i<=q;i++)
		{
			int L,R;
			scanf("%d%d",&L,&R);
			for(int k=1;k<=n;k++) ans[k] = -1e9;
			for(int k=L;k<=R;k++)
			{
				for(int j=1;j+k-1<=n;j++)
				{
					int nw = sum[j+k-1] - sum[j-1];
					for(int m = j;m <= j+k-1;m++) ans[m] = max(ans[m],nw);
				}
			}
			__int128 wans = 0;
			for(int k=1;k<=n;k++) wans = wans^(k*ans[k]);
			wans = wans % MOD;
			unsigned long long kans = wans * 1ll;
			printf("%llu\n",kans);
		}
		return ;
	}
}
