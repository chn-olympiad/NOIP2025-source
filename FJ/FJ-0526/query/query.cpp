#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
#define Int long long
const int N=5e4+10;
int n,m,a[N];ll ans;Int sum[N],maxi[N];
deque<int>q;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
	scanf("%d",&m);
	for(int i=1;i<=m;i++)
	{
		int l,r;
		scanf("%d%d",&l,&r),ans=0;
		memset(maxi,-127/3,sizeof(maxi));
		for(int len=l;len<=r;len++)
		{
			while(q.size()) q.pop_front();
			for(int j=1;j<=n;j++)
			{
				if(j<=n-len+1)
				{
					while(q.size()&&sum[q.back()+len-1]-sum[q.back()-1]<=sum[j+len-1]-sum[j-1]) q.pop_back();
					q.push_back(j);
				}
				while(q.size()&&q.front()+len-1<j) q.pop_front();
				maxi[j]=max(maxi[j],sum[q.front()+len-1]-sum[q.front()-1]);
			}
		}
		for(int j=1;j<=n;j++)
		{
			ll val=1ll*j*maxi[j];
			ans^=val;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
