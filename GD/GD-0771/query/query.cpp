#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=1e5+10;

int a[N];
int ans[N];
void solve()
{
	int n=read();
	//cout<<mod<<"\n";
	for(int i=1;i<=n;i++)a[i]=read(),a[i]+=a[i-1];
	int q=read();
	while(q--)
	{
		int L=read(),R=read();
		for(int i=1;i<=n;i++)ans[i]=-1e18;
		for(int len=L;len<=R;len++)
		{
			for(int i=1;i+len-1<=n;i++)
			{
				int j=i+len-1;
				for(int k=i;k<=j;k++)ans[k]=max(ans[k],a[j]-a[i-1]);
			}
		}
		unsigned int x=0;
		for(int i=1;i<=n;i++)
		{
			//cout<<ans[i]<<" ";
			x=x^((i*ans[i]));
			//cout<<x<<"\n";
		}
		cout<<x<<"\n";
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t=1;
	while(t--)solve();
	return 0;
}
