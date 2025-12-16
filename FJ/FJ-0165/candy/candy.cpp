#include<bits/stdc++.h>
using namespace std;
int n,m;
long long ans,maxx,sum,sum2,ans2;
struct aa
{
	long long a,b,c;
}t[100010];
bool cmp(aa qwe,aa ewq)
{
	if (qwe.c==ewq.c) return qwe.a>ewq.a;
	else return qwe.c<ewq.c;
}
bool cmpp(aa qwe,aa ewq)
{
	return qwe.a<ewq.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&t[i].a,&t[i].b);
		t[i].c=t[i].a+t[i].b;
	}
	sort(t+1,t+n+1,cmp);
	sort(t+2,t+n+1,cmpp);
	ans=m/t[1].c*2;
	if (m%t[1].c>=t[1].a) ans++;
	for (int i=2;i<=n;i++)
	{
		sum+=t[i].a;
		sum2++;
		ans2=(m-sum)/t[1].c*2+sum2;
		if ((m-sum)%t[1].c>=t[i].a) ans2++;
		ans=max(ans,ans2);
	}
	printf("%lld",ans);
} 
