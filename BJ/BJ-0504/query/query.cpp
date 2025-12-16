#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5;
ll a[N],sum[N],ans[N];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	sum[0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		memset(ans,-0x3f,sizeof(ans));
		int ql,qr;
		cin>>ql>>qr;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+ql-1;j<=min(i+qr-1,n);j++)
			{
				for(int k=i;k<=j;k++)
					ans[k]=max(sum[j]-sum[i-1],ans[k]);
			}
		}
		unsigned long long ansn=0;
		for(int i=1;i<=n;i++)
			ansn^=(unsigned long long)ans[i]*(unsigned long long)i;
		cout<<ansn<<'\n';
	}
	return 0;
}