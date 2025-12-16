#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5;
int n,m;
struct node
{
	int x,y,s,org;
}a[N];
struct pe
{
	int l,org;
}b[N];
bool cmp(node a,node b)
{
	if(a.s==b.s) return a.x<b.x;
	return a.s<b.s; 
}
bool cmp2(pe a,pe b)
{
	return a.l<b.l;
}
int num[N],idx,low[N],fac;
double sev[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		a[i].org=i;
		b[i].l=a[i].x;
		b[i].org=i;
	}
	sort(a+1,a+n+1,cmp);
	idx=0,sev[0]=(double)(1e18+5);
	for(int i=1;i<=n;i++)
	{
		num[i]=m/a[i].s*2+(m%a[i].s>=a[i].x);
		low[i]=m%a[i].s-a[i].x;
		if(low[i]<0) low[i]+=a[i].x;
		sev[i]=(m-low[i])*1.0/num[i]*1.0;
		if(sev[i]<sev[idx])
			idx=i,fac=a[i].org;
	}
	sort(b+1,b+n+1,cmp2);
	double kks=sev[idx];
	int qi=0,ans=num[idx];
	int flag=0;
	for(int i=1;i<=n;i++)
	{
		if(b[i].org==fac)
		{
			flag=1;
			continue;
		}
		qi+=b[i].l;
		if(qi>m) break;
		int now_num=i+(m-qi)/a[idx].s*2+(((m-qi)%a[idx].s)>=a[idx].x)-(flag);
		ans=max(ans,now_num);
	}
	cout<<ans<<'\n';
	return 0;
}