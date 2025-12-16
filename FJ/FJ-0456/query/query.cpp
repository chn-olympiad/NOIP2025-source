#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
ll a[100005];
ll sum[100005];
ll ans[100005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	int q;
	scanf("%d",&q);
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int i=1;i<=n;i++)
		{
			ll nowma=-1e18;
			for(int j=min(i+r-1,n);j>=i+l-1;j--)
			{
				ll tmp=sum[j]-sum[i-1];
				nowma=max(nowma,tmp);
				ans[j]=max(ans[j],nowma);
			}
			for(int j=i;j<=i+l-1;j++) ans[j]=max(ans[j],nowma);
		}
		ull out=0;
		for(int i=1;i<=n;i++) out^=(ull)(i)*ans[i];
		cout << out << endl;
	}
	return 0;
}

