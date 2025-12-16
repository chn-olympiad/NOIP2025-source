#include<bits/stdc++.h>
using namespace std;
long long m,ans=0;
int n,a,b,vm=1000000000,t=0,c[10000]={0};
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d %d",&a,&b);
		if(vm>a+b) vm=a+b;
		if(vm>=a)
		{
			c[t]=a;
			t++;
		}
	}
	sort(c,c+t);
	ans=m/vm*2;
	//printf("%d\n",ans);
	m=m%vm;
	t=0;
	while(m>=c[t] && c[t]!=0)
	{
		m=m-c[t];
		ans++;
		t++;
		if(2*c[t]<=vm && 2*c[t+1]<=vm && m<c[t]) 
		{
			ans-=2;
			m=m+vm;
		}
	}
	printf("%lld",ans);
	return 0;
}
