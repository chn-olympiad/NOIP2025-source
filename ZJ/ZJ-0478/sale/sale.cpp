#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,mod=998244353;
long long a[5005];
bool cmp(long long x,long long y){return x>y;}
long long fm(int x)
{
	if(x==0) return 1;
	if(x==1) return 2;
	if(x%2==0) return (fm(x/2)*fm(x/2))%mod;
	return (fm(x/2)*fm(x/2))%mod*2%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;//cout<<"ok"<<endl;
	while(t--)
	{	
		if(c==7||c==8||c==9||c==14||c==15)
		{
			long long ans=0,cnt=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+n+1,cmp);
			//for(int i=1;i<=n;i++) cout<<a[i]<<" ";
			
			
			for(int j=n-1;j>=2;j--)
			{
				for(int k=n;k>j;k--)
					if(a[j]*2>a[1]&&a[1]>a[j]+a[k]) 
					{
						//cout<<"/"<<j<<"+"<<k<<"<"<<i<<" ";
						cnt=(cnt+fm(n-k))%mod;
					}
				if(a[j]*2>a[1]) cnt=(cnt+1)%mod;
			}
						
			//cout<<"*"<<cnt<<endl;
			ans=(fm(n)-cnt)%mod;
			//ans=(ans-cnt2%mod)%mod;
			while(ans<0) ans+=mod;
			cout<<ans%mod<<endl;
		}
	}
	return 0;
}
