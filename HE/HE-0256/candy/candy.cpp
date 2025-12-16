#include<bits/stdc++.h>
using namespace std;
struct node{
	long long x,y,id;
}p[100005];
long long n,m,ans,sum;
long long lx,ly;
int l;
bool cmp1(node A,node B)
{
	return A.x+A.y<B.x+B.y;
}
bool cmp2(node A,node B)
{
	if(A.x==B.x)return A.y>B.y;
	else return A.x<B.x;
}
long long ps(long long su)
{
	if(su<0)return 0;
	long long res;
	res=su/(lx+ly);
	res*=2;
	if(su%(lx+ly)>=lx)res++;
	return res;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		scanf("%lld%lld",&p[i].x,&p[i].y),p[i].id=i;
	sort(p+1,p+1+n,cmp1);
	lx=p[1].x,ly=p[1].y,l=p[1].id;
	ans=ps(m);
	long long sum=0,os=0;
	sort(p+1,p+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(p[i].id==l)continue;
		if(ps(m-p[i].x)+1+os>=ans)
			ans=ps(m-p[i].x)+1+os,os++,m-=p[i].x;
	}
	cout<<ans;
	return 0;
}

