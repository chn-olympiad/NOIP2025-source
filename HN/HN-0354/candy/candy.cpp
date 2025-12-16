#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],b[N];
struct node{int a,b;}c[N];
set<int>s;
bool cmp(node a,node b){return a.a<b.a;}
int solve(int x)
{
	int tot=0;
	for(int i=1;i<=n;i++)
	{
		if(i==x)continue;
		c[++tot]={a[i],b[i]};
	}
	sort(c+1,c+tot+1,cmp);
	int op=m;
	int lst=0,lst2=0;
	int cnt=0;
	for(int i=1;i<=tot;i+=2)
	{
		if(i<tot&&c[i].a+c[i+1].a<a[x]+b[x]&&op>=c[i].a+c[i+1].a)op-=c[i].a,op-=c[i+1].a,cnt+=2;
		else 
		{
			if(op%(a[x]+b[x])>=a[i])lst=a[i],lst2=op%(a[x]+b[x])-a[i];
			else lst=b[i],lst2=op%(a[x]+b[x]);
			if(c[i].a<=max(lst,lst2)&&op>=c[i].a)
			{
				op-=c[i].a;
				cnt++;
			}
			break;
		}
	}
	cnt+=op/(a[x]+b[x])*2;
	op%=(a[x]+b[x]);
	if(op>=a[x])cnt++;
	return cnt;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	int pos=1e18;
	for(int i=1;i<=n;i++)pos=min(pos,a[i]+b[i]);
	int ans=0;
	for(int i=2;i<=n;i++)
	{
		if(a[i]+b[i]!=pos)continue;
		if(!s.count(a[i]))ans=max(ans,solve(i));
		s.insert(a[i]);
	}
	cout<<ans;
	return 0;
}
