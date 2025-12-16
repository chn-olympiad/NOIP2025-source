#include<bits/stdc++.h>
using namespace std;
int n,a[50010],q,L,R,sum[50010],ans[50010];
const long long mod=pow(2,64);
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
    cin>>q;
    while(q--)
    {
    	cin>>L>>R;
    	for(int i=1;i<=n;i++)
    	{
    	   int tmp=-1e9;
    	 for(int l=1;l<=i;l++)
    	   {
    		for(int r=L+l-1;r<=R+l-1;r++)
    		{
                 if(l<=i&&r>=i)tmp=max(tmp,sum[r]-sum[l-1]);      			
			} 
			ans[i]=(i%mod)*(tmp%mod)%mod;
		  }
		}
		 int ans1=ans[1];
		 for(int i=2;i<=n;i++)
		 	ans1=ans1^ans[i];
		 if(ans1>=0)cout<<ans1%mod<<endl;
		 else {
		 	unsigned long long ans2=ans1+18446744073709551616;
		 	cout<<ans2<<endl;
		 }
	}
	return 0;
}
