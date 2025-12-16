#include<bits/stdc++.h>
using namespace std;


int n,q,a[50001],l[1024],r[1025],sum,ans1,p[100001],ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>l[i]>>r[i];
	for(int i=1;i<=q;i++)
	{
		if(l[i]==r[i])
		{
			int le=l[i];
			for(int i=1;i<=n-le+1;++i)
			{
				sum=0;
				for(int j=0;i<le;++j)
					sum+=a[i+j];
				ans1=max(ans1,sum);
			}
			for(int i=1;i<=n;i++)
				p[i]=i*ans1%(2<<20);
			ans=p[1];
			for(int i=2;i<=n;i++)
				ans=ans^p[i];
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
			ans+=a[i];
		ans=ans%(2<<20);
		cout<<ans;
	}
	return 0;
}