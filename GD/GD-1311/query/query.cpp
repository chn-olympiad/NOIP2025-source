#include<bits/stdc++.h>
using namespace std;
long long n,a[1000005],q,l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--)
	{
		unsigned long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			long long ma=-100005;
			for(int j=1;j<=n;j++)
			{
				for(int k=j+l-1;k<=n;k++)
					if(l<=k-j+1&&k-j+1<=r&&k>=i&&j<=i)
						ma=max(ma,a[k]-a[j-1]);
			}
			ans=ans^(i*ma);
		}
		cout<<ans<<"\n";
	}
	return 0;
}//4 2 4 -5 1 3 1 2 3 4 1 4
