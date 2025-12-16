#include<iostream>
#include<cstdio>
#include<queue>
#include<vector>
#define ll long long
using namespace std;
const int N=1e5+10;
ll summ,pp,minn=2e18+10,sum,n,m;
bool b[N][3];
struct node{
	ll x,y,z;
}a[N];
priority_queue<pair<ll,ll> ,vector<pair<ll,ll> >,greater<pair<ll,ll> > > q;
bool cmp(node aa,node bb){return aa.z<bb.z;}
void check(pair<ll,ll> nw,ll tot)
{
	while(summ>0)
	{
		pair<ll,ll> ux=q.top();q.pop();
		if(tot-ux.first<0)
		{
			
			if(ux.first<=a[pp].y)
			{
				tot+=(a[pp].y-ux.first);
				if(ux.first==a[ux.second].x)q.push(make_pair(a[ux.second].y,ux.second));
				else if(ux.first==a[ux.second].y)q.push(make_pair(a[ux.second].x,ux.second));
				summ--;
				continue;
			}
			pair<ll,ll> uy=q.top();q.pop();
			if(ux.first+uy.first<=a[pp].x+a[pp].y)
			{
				
				tot+=a[pp].x-ux.first+a[pp].y-uy.first;
				if(ux.first==a[ux.second].x)q.push(make_pair(a[ux.second].y,ux.second));
				else if(ux.first==a[ux.second].y)q.push(make_pair(a[ux.second].x,ux.second));
				if(uy.first==a[uy.second].x)q.push(make_pair(a[uy.second].y,uy.second));
				else if(uy.first==a[uy.second].y)q.push(make_pair(a[uy.second].x,uy.second));
				summ-=2;
				continue;
			}
			break;
		}
			tot-=ux.first;
			sum++;
			if(ux.first==a[ux.second].x)q.push(make_pair(a[ux.second].y,ux.second));
			else if(ux.first==a[ux.second].y)q.push(make_pair(a[ux.second].x,ux.second));
	}
	return ;

}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
		if(a[i].z<minn)
		{
			minn=a[i].z;
			pp=i;
		}
	}
	for(ll i=1;i<=n;i++){if(i!=pp)q.push(make_pair(a[i].x,i));}
	sum=m/minn*2ll;
	summ=sum;
	ll cnt=m%minn;
	while(cnt>0)
	{
		ll f=1;
		pair<ll,ll> u=q.top();q.pop();
		if(cnt-u.first<0)
		{
			q.push(u);
			check(u,cnt);
			break;
		}
		cnt-=u.first;
		sum++;
		if(u.first==a[u.second].x)q.push(make_pair(a[u.second].y,u.second));
		else if(u.first==a[u.second].y)q.push(make_pair(a[u.second].x,u.second));
	}
	printf("%lld",sum);
	return 0;
}

