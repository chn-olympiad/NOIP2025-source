#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=1e5+10;
struct node{
	int x,y,z;
}t[M];
bool cmp(node a,node b)
{
	return a.z<b.z;
}
bool comp(node a,node b)
{
	return a.x<b.x;
}
int a[M];
int n;
ll ans,m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&t[i].x,&t[i].y);
		t[i].z=t[i].x+t[i].y;
	}
	sort(t+1,t+n+1,cmp);
	ll pz=(ll)t[1].z,px=(ll)t[1].x;
	sort(t+1,t+n+1,comp);
	ans=(m/(ll)pz)*2ll+(m%pz>=px);
	ll res=0;
	for(int i=1;i<=n;i++)
	{
		if((ll)t[i].x<=px)
		{
			m-=(ll)t[i].x;
			if(m>=0) res++;
			else break;
		}
		ans=max(ans,(m/(ll)pz)*2ll+res+(m%pz>=px));
	}
	printf("%lld\n",ans);
	return 0;
}
