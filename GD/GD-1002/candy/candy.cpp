#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100010],b[100010],minn,sum,ans;
int main()
{
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++) cin>>a[i]>>b[i];
	minn=a[1]+b[1];
	for(long long i=1;i<=n;i++) minn=min(minn,a[i]+b[i]);
	sort(a+1,a+1+n);
	ans=m/minn*2;
	for(long long i=1;i<=n;i++)
	{
		sum+=a[i];
		ans=max(ans,((m-sum)/minn)*2+i);
	}
	cout<<ans;
	return 0;
}
