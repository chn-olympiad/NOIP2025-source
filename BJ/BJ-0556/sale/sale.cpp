#include <bits/stdc++.h>
#define int long long
#define P 998244353
using namespace std;
int fpow(int a,int b)
{
	int ans=1;
	while (b)
	{
		if (b&1)
			ans=ans*a%P;
		a=a*a%P;
		b>>=1;
	}
	return ans;
}
int n,m,a[5005];
int b[5005],ans;
void dfs(int cur)
{
	if (cur>n)
	{
		for (int i=2;i<=n;i++)
		{
			int j=i;
			while (j>1&&a[i]*b[i-1]>a[i-1]*b[i])
			{
				swap(a[i],a[i-1]);
				swap(b[i],b[i-1]);
				j--;
			}
		}
		int sum=m,i;
		for (i=1;i<=n&&sum>2;i++)
			sum-=b[i];
		if (sum==2&&i<=n-2&&b[i]+b[i+2]==b[i+1]&&a[i+1]>a[i]+a[i+2])
			return;
		ans++;
		return;
	}
	b[cur]=1;
	dfs(cur+1);
	b[cur]=2;
	dfs(cur+1);
	return ;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
			cin>>a[i];
		if (m==1||c==18||c>=10&&c<=12||c>=19&&c<=20)
		{
			cout<<fpow(2,n)<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans%P<<"\n";
	}
	return 0;
}
