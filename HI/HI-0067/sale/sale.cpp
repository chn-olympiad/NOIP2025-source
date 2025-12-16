#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[100003],mod=998244353;
bool k=true;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int lkd=1;lkd<=t;lkd++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(i>1 && a[i]!=a[i-1])
			{
				k=false;
			}
		}
		int ans=1;
		if(k)
		{
			
			for(int i=1;i<=n;i++)
			{
				ans=(ans*2)%mod;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

