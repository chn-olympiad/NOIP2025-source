#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=3e5+114;
const int inf=0x3f3f3f3f;
ll n,m;
ll ans,maxx,fin;
ll minns=inf,minnd; 
struct node
{
	ll a,b;
}num[N]; 
bool cmp(node xx,node yy)
{
	return xx.a<yy.a;
}
void solve(int now)
{
	if(now<minnd)//组合的第一个点还没有被选到 
	{
		ll cnt=m/minns;
		maxx=max(maxx,ans+cnt*2);//当前糖果数量+剩余全部组合 
		if(m-cnt*minns>=num[minnd].a)//还可以再拿一个a
		{
			fin=max(fin,ans+cnt*2+1);
		} 
		fin=max(fin,maxx);
	}
	else //组合第一个点没了 先看第二个点
	{
		if(m>=num[minnd].b)
		{
			m-=num[minnd].b;
			ans++;
			ll cnt=m/minns;
			maxx=max(maxx,ans+cnt*2);//当前糖果数量+剩余全部组合 
			if(m-cnt*minns>=num[minnd].a)//还可以再拿一个a
			{
				fin=max(fin,ans+cnt*2+1);
			} 
			fin=max(fin,maxx);
			ans--;
			m+=num[minnd].b;
		} 
	} 
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	scanf("%lld%lld",&n,&m);
	int f=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&num[i].a,&num[i].b); 
		if(num[i].a!=num[i].b)f=1;
	}
	if(!f)
	{
		ll minn=inf;
		for(int i=1;i<=n;i++)
		{
			minn=min(minn,num[i].a);
		}
		cout<<m/minn;
		return 0;
	}
	sort(num+1,num+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(num[i].a+num[i].b<minns)
		{
			minns=num[i].a+num[i].b;
			minnd=i;
		}
	}
	//策略是先把小的第一个给选了 看选到什么位置的时候一直来回选最佳 
	fin=m/minns*2;//直接来 
	for(int i=1;i<=n;i++)
	{
		
		if(m>=num[i].a)
		{
			m-=num[i].a;
			ans++;
		}
		solve(i);
	}
	printf("%lld",fin);
	return 0;
} 
