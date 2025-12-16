#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+10;
ll a[N],mx[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		ll sum,ans=0;
		scanf("%d%d",&L,&R);
		memset(mx,-0x3f,sizeof mx);
		for(int len=L;len<=R;len++)
		{
			for(int i=1;i+len-1<=n;i++)
			{
				int j=i+len-1;
				sum=0;
				for(int k=i;k<=j;k++)
				{
					sum+=a[k];
				}
				for(int k=i;k<=j;k++)mx[k]=max(mx[k],sum);
			}
		}
		for(int i=1;i<=n;i++)ans=ans^(i*mx[i]);
		printf("%lld\n",ans);
	}
	return 0;
}
