#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long one[100010];
long long twomin=2000000000;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n;cin>>m;
	for(int i=1;i<=n;i++)
	{
		long long a=0,b=0;
		cin>>a>>b;
		one[i]=a;
		twomin=min((long long)a+b,twomin);
	}
	sort(one+1,one+n+1);
	long long ans=0;
	ans=(m/twomin)*2;
	for(int i=1;i<=n;i++)
	{
		if(one[i]>=twomin||m-one[i]<=0)	break;
		m-=one[i];
		long long cnt=m/twomin;
		ans=max(ans,(long long)cnt*2+i);
	}
	cout<<ans;
	return 0;
}
