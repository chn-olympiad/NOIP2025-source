#include<bits/stdc++.h>
using namespace std;
int T,c;
const int N=1e5+10;
long long a[N],w[N],v[N];
long long ans;
long long n,m;
bool cmp(int a,int b)
{
	return a>b;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
	
		scanf("%lld%lld",&n,&m);
		ans=n;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+1+n,cmp);
		if(m==2)
		{
			int temp=a[1]/2;
			for(int i=2;i+1<=n;i++)
			{
				for(int j=i+1;j<=n;j++)
				{
					if(a[i]+a[j+1]>=temp)ans++;	
				}
				
			}
			cout<<ans<<endl;
		}
		
		else
		{
			cout<<(n%998244353)*(n%998244353)<<endl;
		}
		
	}
	
	return 0;
}
