#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100009
ll n,m,k,ans;
struct node{ll x,y,sum;}a[N];
bool cmp1(node A,node B)
{
	if(A.sum==B.sum) return A.x<B.x;
	else return A.sum<B.sum;
}
bool cmp2(node A,node B)
{
	return A.x<B.x;
}
ll st1(int mt)
{
	ll ret=1ll*2*(mt/a[1].sum);mt%=a[1].sum;
	if(a[k].x<=mt&&k<=n) ret++,mt-=a[k].x;
	if(a[1].x<=mt) ret++,mt-=a[1].x;
	return ret;
}
ll st2(int mt)
{
	mt+=a[k-1].x;
	ll ret=1ll*2*(mt/a[1].sum);mt%=a[1].sum;
	if(a[1].x<=mt) ret++,mt-=a[1].x;
	return ret;
}
ll st3(int mt)
{
	mt-=a[n].x;
	ll ret=1ll*2*(mt/a[1].sum);mt%=a[1].sum;
	if(a[1].x<=mt) ret++,mt-=a[1].x;
	return ret;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	sort(a+2,a+n+1,cmp2);
	//for(int i=1;i<=n;i++) printf("%lld %lld\n",a[i].x,a[i].y);
	for(k=2;k<=n-1;k+=2)
	{
		if(a[k].x+a[k+1].x>a[1].sum) break;
		if(m<a[k].x+a[k+1].x) break;
		ans+=2,m-=a[k].x+a[k+1].x;
		//printf("-%lld-%lld  %lld %lld\n",a[k].x,a[k+1].x,ans,m);
	}
	ll ret1=0,ret2=0,ret3=0;
	ret1=st1(m);
	if(k>2) ret2=st2(m)-1;
	if(k==n&&a[k].x<=m) ret3=st3(m)+1;
	ans=ans+max(ret1,max(ret2,ret3));
	printf("%lld\n",ans);
	return 0;
}
