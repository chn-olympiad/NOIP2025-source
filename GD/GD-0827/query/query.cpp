#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+10;
unsigned long long mod=18446744073709551615;
int a[maxn];
int n,q;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	int q;
	scanf("%d",&q);
	while(q--)
	{
		unsigned long long ans;
		int L,R,K=-1e9;
		int tot=0;
		scanf("%d%d",&L,&R);
		for (int i=1;i<=n;i++)
		{
			K=-1e9;
			ans=0;
			for (int len=L;len<=R;len++)
			{
				for (int j=max(1,i-len+1);j<=i;j++)
				{
					tot=0;
					for (int k=j;k<=j+len-1;k++)
					{
						tot+=a[k];
					}
					K=max(K,tot);
				}
			}
			printf("%d\n",K);
			if(K<0) ans=ans^(mod-K+1);
			else ans=ans^K;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
