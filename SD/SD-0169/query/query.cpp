#include<bits/stdc++.h>
#define int unsigned long long 
using namespace std;
namespace fr{
	int read()
	{
		int flag=1,x=0;
		char c=getchar();
		for(;!isdigit(c);c=getchar());
		for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
		return flag*x;
	}
}
using namespace fr;
const int N = 1e6+6;
int a[N];
signed sum[N];
signed ans[N];bool flag[N];
main()
{
	int st=clock();
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	int q=0;cin>>q;
	while(q--)
	{
		int L=0,R=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++)ans[i]=flag[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					if(k-j+1>R)continue;
					if(k-j+1<L)continue;
					if(!flag[i])flag[i]=1,ans[i]=sum[k]-sum[j-1];
					else ans[i]=max(ans[i],sum[k]-sum[j-1]); 
				}
			}
		}
		int res=0;
		for(int i=1;i<=n;i++)res^=i*ans[i];
		cout<<res<<endl;
	}
	int ed=clock();
	cerr<<ed-st<<"ms"<<endl;
	return 0;
}

