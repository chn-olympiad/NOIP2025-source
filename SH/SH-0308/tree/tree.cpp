#include<bits/stdc++.h>
using namespace std;
int T,n,m,a[10001],cnt[10001],ans,maxx=-1;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		maxx=-1;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cnt[i]=0;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=2;i<=n;i++)
		{
			if(a[i]!=1) cnt[a[i]]++;
		}
		for(int i=2;i<=n;i++)
		{
			if(cnt[i]>=1)
			{
				ans=ans+cnt[i]+2;
			}
			else if(cnt[i]==0&&a[i]==1) ans++;
			maxx=max(maxx,cnt[i]);
		}
		ans=ans+maxx+2;
		cout<<ans<<endl;
	}
	return 0;
}
