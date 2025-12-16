#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	long long minn=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	long long sum=0,ans=0;
	for(int i=0;i<=n;i++)
	{
		sum+=x[i];
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
	return 0;
}