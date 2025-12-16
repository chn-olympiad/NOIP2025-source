#include<bits/stdc++.h>
using namespace std;
int c,t,a[5010],n,m;
const int mod=998244353;
int ksm(int x,int y)
{
	if(y==0)return 1;
	else{
		if(y%2==0)return (ksm(x,y/2)%mod)*(ksm(x,y/2)%mod);
		else return x%mod*(ksm(x,y/2)%mod)*(ksm(x,y/2)%mod)%mod;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int ans=0;
		cin>>n>>m;
		//m=2
		for(int i=1;i<=n;i++)
		    cin>>a[i];
		sort(a+1,a+n+1);
		if(a[n-1]+a[n-2]>a[n])ans=n*(n-1)*(n-2)/2;//Ò»¸ö2 
	    else ans=n*(n-1);
		cout<<ans<<endl;
	}
	return 0;
}
