#include<bits/stdc++.h>
using namespace std;

const int N=500004;
long long a[N],ans[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,L,R;
	unsigned long long sum;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--)
	{
		scanf("%d%d",&L,&R);
		memset(ans,0,sizeof(ans));
		for(int len=L;len<=R;len++)
			for(int i=1;i<=n;i++)
			{
				int j=i+len-1;
				if(j>n) break;
				long long temp=a[j]-a[i-1];
				for(int k=i;k<=j;k++)
					ans[k]=max(ans[k],temp);
			}
		sum=0;
		for(unsigned long long i=1;i<=n;i++)
			sum^=(i*ans[i]);
		cout<<sum<<endl;
	}
	return 0;
}
