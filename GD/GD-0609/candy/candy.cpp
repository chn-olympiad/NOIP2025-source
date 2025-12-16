#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[100001],b[100001],cnt[100001];
ll n,m,ans=0;
void dfs(ll id,ll left)
{
	for (ll i=1;i<=n;i++)
	{
		if (cnt[i]%2==0)
		{
			if (left>=a[i])
			{
				cnt[i]++;
				ans=max(ans,id+1);
				dfs(id+1,left-a[i]);
				cnt[i]--;
			}
		}
		else
		{
			if (left>=b[i])
			{
				cnt[i]++;
				ans=max(ans,id+1);
				dfs(id+1,left-b[i]);
				cnt[i]--;
			}
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool flag=true;
	scanf("%lld%lld",&n,&m);
	for (ll i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		if (a[i]!=b[i])
		{
			flag=false;
		}
	}
	if (flag==true)
	{
		sort(a+1,a+n+1);
		printf("%lld",m/a[1]);
		return 0;
	}
	memset(cnt,0,sizeof(cnt));
	dfs(0,m);
	printf("%lld",ans);
	return 0;
} 
