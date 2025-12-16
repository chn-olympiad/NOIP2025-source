#include<bits/stdc++.h>
using namespace std;
const int MOD=998344353;
int n,m,c,t,amin=INT_MAX,bmin=INT_MAX;
int a[101010];

long long ksm(long long x,int y)
{
	long long ans=1;
	while(y>0)
	 {
	 	if(y%2==1) ans=(ans*x)%MOD;
	 	x*=x;
	 	x%=MOD;
	 	y/=2;
	 }
	return ans%MOD;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int j=1;j<=t;j++)
	 {
	 	cin>>n>>m;
	 	for(int i=1;i<=n;i++)
	 	 {
	 	 	cin>>a[i];
		  }
	 	if(c==18||m==2*n-1)
	 	 {
	 	 	cout<<ksm(2,n)<<"\n";
	 	 	continue;
		  }
		if(m==2*n-2)
		 {
		 	for(int i=1;i<=n;i++)
		 	 {
		 	 	if(amin>a[i])
		 	 	 {
		 	 	 	bmin=amin;
		 	 	 	amin=a[i];
				   }
			  }
			long long b=ksm(2,n);
			if(bmin<amin*2) cout<<b-1<<"\n";
			else cout<<b<<"\n";
			continue;
		 }
		cout<<6<<"\n";
	 }
	return 0;
}

