#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],s[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	sort(s+1,s+n+1);
	sort(x+1,x+n+1);
	long long ans=0,sum=0;
	ans=max(ans,m/s[1]*2);
	for (int i=1;i<=n;i++)
	{
		sum=sum+x[i];
		ans=max(ans,(m-sum)/s[1]*2+i);
	}
	cout<<ans<<endl;
}
