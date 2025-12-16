#include<bits/stdc++.h>
#define int long long
#define inf LONG_LONG_MAX
using namespace std;
inline int read()
{
	int x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9')
	{
		x=x<<1+x<<3+ch^'0';
		ch=getchar();
	}
	return x;
}
int n,a[100001],sum[100001],q,l,r;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--)
	{
//		printf("%d:\n",q);
		cin>>l>>r;
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			int jbc=-1e9;
			for(int j=1;j<=i;j++)
			{
				for(int k=max(l,i-j+1);k<=r;k++)
				{
//					if(j+k<i) continue;	
					if(k>r||k<l) continue;
//					cout<<j+k-1<<" "<<j<<" "<<sum[j+k-1]<<" "<<sum[j-1]<<endl;
					jbc=max(jbc,sum[j+k-1]-sum[j-1]);
				}
			}
//			cout<<jbc<<endl;
			ans=(ans^(jbc*i+inf));
		}
		cout<<ans<<endl;
	}
	return 0;
}

