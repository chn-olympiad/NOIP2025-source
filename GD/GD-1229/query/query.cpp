#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[210000],q,ans[210000],qz[210000];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	memset(ans,-0x3f,sizeof(ans));
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),qz[i]=qz[i-1]+a[i];
	scanf("%lld",&q);
	while(q--)
	{
		int L,R;
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++)
		{
			for(int j=i+L-1;j<=i+R-1&&j<=n;j++)
			{
				for(int k=i;k<=j;k++) ans[k]=max(ans[k],qz[j]-qz[i-1]);
			}	
		}
		unsigned int anss=0;
		for(int i=1;i<=n;i++)
		{
			unsigned int t=(i*ans[i]);
			anss^=t;
			//printf("%lld ",ans[i]);
			ans[i]=0;
		}
		cout<<anss<<"\n";
	}
	return 0;
}
