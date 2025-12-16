#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=5e4+5;
int t[N],a[N],q,n,ans[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	q=read();
	while(q--)
	{
		int l=read(),r=read();
		int sum=0;
		for(int i=1;i<=n;i++)ans[i]=-2e18;
		for(int i=1;i<=r;i++)
		{
			sum+=a[i];
			if(i>=l)
			{
				t[i]=sum;
				for(int j=1;j<=i;j++)ans[j]=max(ans[j],t[i]);
			}
		}
//		cout<<ans[1]<<' ';
		for(int i=2;i<=n;i++)
		{
			for(int j=l;j<=r;j++)t[j-1]=t[j]-a[i-1];
			if(i+r-1<=n)t[r]=t[r-1]+a[i+r-1];
			else t[r]=-2e18;
			int mx=-2e18;
			for(int j=i+r-l;j>=i;j--)
			{
				if(j-i+l>=l&&j<=n)mx=max(mx,t[j-i+l]);
//				cout<<i<<" "<<j<<" "<<j-i+l<<' '<<mx<<'\n';
				if(j<=n)ans[j]=max(ans[j],mx);
			}
//			for(int i=1;i<=r;i++)cout<<t[i]<<' ';cout<<'\n';
//			for(int j=i;j<=min(i+l-1,n),j++)ans[j]=max(ans[j],ans[i]);
//			cout<<ans[i]<<' ';
		}
		unsigned long long res=0,tk;
		for(int i=1;i<=n;i++)
		{
			tk=(unsigned long long)(i*ans[i]);
			res^=tk;
		}
		cout<<res<<'\n';
	}
	return 0;
 }

