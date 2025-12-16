#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;

int n;
long long m,ans;
long long x[100001],y[100001],sum[100001];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
	}
	sort(sum+1,sum+n+1);
	sort(x+1,x+n+1);
	long long suf=0;
	for(int i=0;i<=n;i++)
	{
		suf+=x[i];
		long long nowans=i;
		//cout<<suf<<" "<<nowans<<" "<<m-suf<<" ";
		nowans+=(m-suf)/sum[1]*2;
		//cout<<nowans<<" ";
		ans=max(nowans,ans);
		//cout<<ans<<endl;
	}
	cout<<ans;
	return 0;
} 
