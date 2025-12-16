#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5e4+5;
int n,q;
unsigned long long a[N],ans[N],res[N],s[N],mod;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	mod=pow(2,64);
	cin>>q;
	while(q--)
	{
		for(int i=1;i<=n;i++)
		{
			res[i]=-1e18;
		}
		int l,r;
		cin>>l>>r;
		for(int i=l;i<=r;i++)
		{
			for(int j=1;j<=n-i+1;j++)
			{
				for(int k=j;k<=j+i-1;k++)
				{
					res[k]=max(res[k],s[j+i-1]-s[j-1]);
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			res[i]=res[i]*i%mod;
			ans[i]^=res[i];
		}
	}
	for(int i=1;i<=n;i++)
	{
		cout<<ans[i]<<endl;
	}
    return 0;
}
