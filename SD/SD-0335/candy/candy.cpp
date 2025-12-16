#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
typedef long long ll;
int n;
struct can
{
	ll x,y,tot;
	int idx;
};
can a[1000005];
int pos=0;
ll minn=1e10;
ll m;
bool cmp(can aa,can bb)
{
	return aa.tot<bb.tot;
}
bool cmp2(can xx,can yy)
{
	return xx.x<yy.x;
}
void spasolve()
{
	sort(a+1,a+n+1,cmp);
	ll s=a[1].x;
	cout<<m/s<<'\n';
	return;
}
bool suc[100005];
void solve()
{
	ll ans=0;
	sort(a+1,a+n+1,cmp);
	minn=a[1].tot;
	ll minx=a[1].x;
	ll miny=a[1].y;
	sort(a+1,a+n+1,cmp2);
	bool opt=0;
	for(int i=1;i<=n;i+=2)
	{	
		if(a[i].x+a[i+1].x<minn)
		{
			m-=a[i].x;
			m-=a[i+1].x;
			suc[i]=1;
			suc[i+1]=1;
			ans+=2;
			continue;
		}
		break;
	}
	int poss=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].idx==pos)
		{
			poss=i;
			if(suc[i]==1)
			{
				opt=1;
			}
			break;
		}
	}
//	cout<<opt;
	ans+=(m/minn)*2;
	m=m%minn;
	if(opt)
	{
		if(miny<=m)
		{
			ans++;
			m-=miny;
			suc[poss]=0;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(suc[i]==1)
		{
			continue;
		}
		if(m>=a[i].x)
		{
			ans++;
			m-=a[i].x;
		}
	}
	cout<<ans<<'\n';
	return;
}
ll minnn=1e10;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	bool spa=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].tot=a[i].x+a[i].y;
		a[i].idx=i;
		if(a[i].x!=a[i].y)
		{
			spa=0;
		}
		if(minnn>a[i].tot)
		{
			pos=a[i].idx;
			minnn=a[i].tot;
		}
	}
	if(spa)
	{
		spasolve();
		return 0;
	}
	solve();
	return 0;
}
/*
3 4
1 2
1 10
100 100
*/

//输了，没有借口，你就这个水平，还得练 
//明年给我好好打 
//SD-0335 luogu：zjy100811
