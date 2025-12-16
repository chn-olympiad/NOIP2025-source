#include<bits/stdc++.h>
using namespace std;
struct caa{
	int a,b,s;
}ca[100010];
int aa[100010];
bool cmp(caa xxx,caa yyy)
{
	if(xxx.s==yyy.s)
	{
		return xxx.a<yyy.a;
	}
	return xxx.s<yyy.s;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,res=-10;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		cin>>ca[i].a>>ca[i].b;
		ca[i].s=ca[i].a+ca[i].b;
		aa[i]=ca[i].a;
	}
	sort(ca+1,ca+n+1,cmp);
	sort(aa+1,aa+n+1);
	for(int i=0;i<=n;i++)
	{
		long long ans=0;
		m-=aa[i],ans+=i;
		ans+=(m/(1ll*ca[1].s))*2;
		res=max(res,ans);
	}
	printf("%lld",res);
	return 0;
}
