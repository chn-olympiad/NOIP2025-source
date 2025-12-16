#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
long long n,m;
long long c[2][110000];
long long tmp[110000];
long long mp;
long long ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	c[0][0]=c[1][0]=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",c[0]+i,c[1]+i);
		if(c[0][i]+c[1][i]<c[0][mp]+c[1][mp]) mp=i;
		else if(c[0][i]+c[1][i]==c[0][mp]+c[1][mp]&&c[1][i]>c[1][mp]) mp=i;
		tmp[i]=c[0][i];
	}
	sort(tmp+1,tmp+1+n);
	long long ms=c[0][mp]+c[1][mp];
	long long v=m%ms,lc=m/ms,cnt=0;
	ans=max(ans,lc*2);
	for(int i=1;i<=n;i++)
	{
		if(tmp[i]>v&&lc>0) v+=c[0][mp]+c[1][mp],lc--;
		if(tmp[i]<=v)
		{
			v-=tmp[i],cnt++;
			ans=max(ans,lc*2+cnt);
		}
		else break;
	}
	printf("%lld",ans);
	return 0;
}
