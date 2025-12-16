#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e4+10;
LL n,T,g[N],s[N],l,r,ans,k[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;				
	for(int i=1;i<=n;i++)
	{
		cin>>g[i];
		s[i]=s[i-1]+g[i];
	}
	cin>>T;
	while(T--)
	{
		for(int i=1;i<=n;i++) k[i]=LONG_MIN;
		cin>>l>>r;
		for(int i=1;i<=n-r-1;i++)
		{
			for(int j=i+1+l;j<=i+r+1;j++)
			{
				if(j-i+1<l||j-i+1>r) continue;
				for(int t=1;t<=n;t++)
				{
					if(i<=t&&t<=j) k[t]=max(k[t],s[j]-s[i-1]);
				}
			}
		}
		ans=k[1];
		for(int i=2;i<=n;i++)
		{
			ans=ans^(i*k[i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
