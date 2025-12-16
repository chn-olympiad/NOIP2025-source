#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,a[101010],lj,rj,q,ans[101010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],ans[i]=-1e18;
	cin>>q>>lj>>rj;
	for(int l=lj;l<=rj;l++)
	{
		for(int i=1;i+l-1<=n;i++)
		{
			ll sum=0;
			for(int j=i;j<=i+l-1;j++) sum+=a[j];
			for(int j=i;j<=i+l-1;j++) ans[j]=max(ans[j],sum);
		}
	}
	ull res=0;
	for(int i=1;i<=n;i++)
	{
		ull anss=ans[i]*i;
		res^=anss;
	}
	cout<<res<<endl;
	return 0;
}

