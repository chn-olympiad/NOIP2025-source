#include<cstdio>
#include<algorithm>
using namespace std;
long long i,j,n,m,x[110000],y[110000],num1[110000],num2[110000],ss,w,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)
	scanf("%lld%lld",&x[i],&y[i]);
	for(i=1;i<=n;i++)
	num1[i]=i;
	sort(num1+1,num1+n+1,[](long long a,long long b)->bool{return x[a]<x[b]||x[a]==x[b]&&a<b;});
	for(i=1;i<=n;i++)
	num2[i]=i;
	sort(num2+1,num2+n+1,[](long long a,long long b)->bool{return x[a]+y[a]<x[b]+y[b]||x[a]+y[a]==x[b]+y[b]&&a<b;});
	j=0;
	for(i=1;i<=n;i++)
	{
		while(j<n&&x[num1[j+1]]*2<=x[num2[i]]+y[num2[i]]&&w+x[num1[j+1]]<=m)
		{
			j++;
			w=w+x[num1[j]];
		}
		ss=j+(m-w)/(x[num2[i]]+y[num2[i]])*2;
		if(ss>ans)
		ans=ss;
		if(j>0)
		{
			ss=j-1+(m-w+x[num1[j]])/(x[num2[i]]+y[num2[i]])*2;
			if(ss>ans)
			ans=ss;
		}
		if(j<n&&w+x[num1[j+1]]<=m)
		{
			ss=j+1+(m-w-x[num1[j+1]])/(x[num2[i]]+y[num2[i]])*2;
			if(ss>ans)
			ans=ss;
		}
	}
	printf("%lld",ans);
	return 0; 
}
//!noip@Nov29,2025:dream
//expected 100 pts
