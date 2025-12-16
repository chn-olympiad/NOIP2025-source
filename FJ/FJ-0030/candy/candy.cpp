#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
int n; long long m;
struct node
{
	int x,y;
} a[MAXN];
bool cmp(node u,node v)
{
	return u.x<v.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mn=2e9;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp); int he=0;
	while(a[he].x*2<=mn&&he<=n) he++;
	he--; long long ans=0;
	for(int i=1;i<=he;i++)
		if(m>=a[i].x) { m-=a[i].x; ans++;}
		else break;
	long long ans1=ans;
	if(ans)
	{
		long long ans2=ans-1,m2=m+a[ans].x;
		ans2+=2*(m2/mn); m2=m2%mn;
		ans=max(ans,ans2);
	}
	if(m>=mn)
	{
		ans1+=2*(m/mn);
		m=m%mn;
	}
	if(m>=a[he+1].x&&he<n) ans1++;
	ans=max(ans,ans1);
	printf("%lld",ans);
	return 0;
}
