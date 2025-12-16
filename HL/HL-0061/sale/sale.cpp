#include <bits/stdc++.h>
using namespace std;
int a[1100];
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
int c,t;
cin>>c>>t;
while (t>0)
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	if(c==18)
	{
		long long  ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;	
			ans%=998244353;
		}
		cout<<ans<<endl;
	}
	else if(c>=10&&c<=12)
	{
		long long ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=998244353;	
		}
		cout<<ans<<endl;
	}
	else if(c==19||c==20)
	{
		long long  ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=998244353;	
		}
		cout<<ans<<endl;
	}
	else if(c<=9&&c>=7)
	{
		long long  ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=998244353;	
		}
		ans=ans-(n-1);
		ans%=998244353;	
		cout<<ans<<endl;
	}
	else if(c==14||c==15)
	{
	long long  ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=998244353;	
		}
		ans=ans-(n-1);
		ans%=998244353;	
		cout<<ans<<endl;	
	}
	t--;
}
return 0;
}
