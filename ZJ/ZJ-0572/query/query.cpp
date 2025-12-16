#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[1000001],q,f[100001],ans1[1000001];
const unsigned long long MOD=pow(2,64);
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		for(int i=1;i<=n;i++)
		ans1[i]=-1e9;
		int l,r;cin>>l>>r;
		for(int i=l;i<=r;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				for(int k=j;k<=j+i-1;k++)
				{
					ans1[k]=max(ans1[k],f[j+i-1]-f[j-1]);
				}
			}
		}
		int k=0;
		for(int i=1;i<=n;i++)
		{
			k^=i*ans1[i]%MOD;
		}
		cout<<(k+MOD)%MOD+1<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

