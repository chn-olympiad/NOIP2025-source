#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,a[N],b[N],minn=1,p[N],ans,cnt;
bool cmp(long long x,long long y){return a[x]<a[y];}
long long calc(long long x){return x/(a[minn]+b[minn])*2+((x%(a[minn]+b[minn]))>=a[minn]);}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",a+i,b+i);
		p[i]=i;
		if((a[i]+b[i]<a[minn]+b[minn])||(a[i]+b[i]==a[minn]+b[minn]&&a[i]<a[minn])) minn=i;
	}
	sort(p+1,p+1+n,cmp);ans=calc(m);
	for(int i=1;i<=n;i++) if(p[i]!=minn)
	{
		m-=a[p[i]];++cnt;
		if(m<0) break;
		ans=max(ans,calc(m)+cnt);
	}
	printf("%lld",ans);
	return 0;
}