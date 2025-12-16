#include<iostream>
using namespace std;
int n,q;
long long a[50005],s[50005];
unsigned long long ans;
long long ask_baoli(int i,int L,int R)
{
	long long ans=(-1ll<<60);
	for(int len=L;len<=R;len++)
	{
		for(int l=max(i-len+1,1);l+len-1<=n;l++)
		{
			int r=l+len-1;
			if(l<=i&&r>=i)
				ans=max(ans,s[r]-s[l-1]);
		}
	}
	return ans;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	if(n<=1000)
	{
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		scanf("%d",&q);
		while(q--)
		{
			ans=0;
			int l,r;
			scanf("%d%d",&l,&r);
			for(int i=1;i<=n;i++)
				ans^=(unsigned long long)(i*ask_baoli(i,l,r));
			printf("%llu\n",ans);
		}		
	}
	return 0;
}
