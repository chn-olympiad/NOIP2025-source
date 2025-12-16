#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

int n,q;
int L,R;
ll a[50004],s[50004];

void solve()
{
	ull ans=0;
	for (int i=1;i<=n;i++)
	{
		ll tem=-1e18;
		for (int l=1;l<=i;l++)
		{
			for (int r=max(i,l+L-1);r<l+R&&r<=n;r++)
			{
				tem=max(tem,s[r]-s[l-1]);
			}
		}
		ans^=(ull)(i*tem);
	}
	printf("%llu",ans);
	return;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%d",&n);
	for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while (q--)
	{
		scanf("%d%d",&L,&R);
		solve();
		if (q) putchar('\n');
	}
	
	cout<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
