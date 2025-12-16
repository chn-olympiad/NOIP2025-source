#include <bits/stdc++.h>
using namespace std;

long long n,m;

const int M=1e5+5;
int a[M],b[M];
int minn=2e9;

long long sum;
long long ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1; i<=n; i++)
	{
		scanf("%d %d",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=m/minn*2;
	for (int i=1; i<=n; i++)
	{
		sum+=a[i];
		if (sum>m) break;
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
