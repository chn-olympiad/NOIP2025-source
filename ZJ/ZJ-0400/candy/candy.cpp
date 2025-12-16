#include<bits/stdc++.h>
using namespace std;
int n;
struct node
{
	int x,y,s;
}a[100001];
long long m,ans,mi,sum,id,tmp;
bool cmp1(const node &u,const node &v)
{
	return u.x<v.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i;
	scanf("%d%d",&n,&m);
	mi=INT_MAX;
	for(i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].s=a[i].x+a[i].y;
		mi=min(mi,(long long)a[i].s);
	}
	ans=(long long)((m-m%mi)/mi)*2;
	sort(a+1,a+n+1,cmp1);
	for(i=1;i<=n;i++)
	{
		sum+=a[i].x;
		tmp=(m-sum)/mi;
		ans=max(ans,tmp*2+i);
	}
	cout<<ans;
	return 0;
}