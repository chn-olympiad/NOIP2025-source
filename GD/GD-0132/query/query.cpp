#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],k,ans,add,s[50005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(register int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>k;
	for(register int i=1;i<=k;++i)
	{
		ans=0;
		long long l,r;
		cin>>l>>r;
		for(register int j=1;j<=n;++j)
		{
			add=-1e18-5;
			for(register int o=1;o<=j;++o)
				for(register int p=l;p<=r&&o+p-1<=n;++p)
					if(o<=j&&j<=p) add=max(add,s[p]-s[o-1]);
			ans^=j*add;
		}
		cout<<ans<<endl;
	}
	return 0;
}
