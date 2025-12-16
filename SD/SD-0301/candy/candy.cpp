#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m,minn=2000000001,minid,cnt,buyid;
ll a[N],num[N];
bool buy[N];//buy=1：买过奇数次，下次用y 
struct node
{
	ll x,y,sum;
}e[N];
bool cmp1(node x,node y)
{
	return x.x<y.x;
}
//bool cmp2(node x,node y)
//{
//	return x.sum<y.sum;
//}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	cout<<"Hello world!\n"; 
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>e[i].x>>e[i].y;
		e[i].sum=e[i].x+e[i].y;
//		minn=min(minn,e[i].sum);
	}
	sort(e+1,e+n+1,cmp1);
	for(ll i=1;i<=n;i++)
	{
		if(minn>e[i].sum)
		{
			minn=e[i].sum;
			minid=i;
		}
	}
//	for(ll i=1;i<=n;i++)
//	{
//		if(minn==e[i].sum) cout<<i<<endl;
//	}
	for(ll i=1;i<=n;i++)
	{
		if(m>=e[i].x&&minn>e[i].x*2)
		{
			m-=e[i].x;
			cnt++;
			buy[i]=1;
			buyid=i;
			num[i]++; 
		}
	}
//	cout<<minn<<" "<<minid<<endl;
	ll tmp=m/minn;
	cnt+=2ll*tmp;
	num[minid]+=2ll*tmp;
	m-=tmp*minn;
	for(ll i=n;i>=1;i--)
	{
		if(buy[i]&&num[i]!=0)
		{
			if(e[i].x+m>=minn)
			{
				cnt++;
				buy[i]=0;
				m+=e[i].x-minn;
				num[i]--;
			}
		}
		else if(buy[i]==0&&num[i]!=0)
		{
			if(e[i].y+m>=minn)
			{
				cnt++;
				buy[i]=1;
				m+=e[i].y-minn;
				num[i]--;
			}
		}
	}
	if(m==0)
	{
		cout<<cnt;
		return 0; 
	}
	for(ll ace=1;ace<=10000;ace++)
	{
		for(ll i=1;i<=n;i++)
		{
			if(buy[i]) a[i]=e[i].y;
			else a[i]=e[i].x;
		}
		sort(a+1,a+n+1);
		if(m<a[1]) break;
		for(ll i=1;i<=n;i++)
		{
			if(m>=a[i])
			{
				m-=a[i];
				cnt++;
				buy[i]=!buy[i];
				num[i]++;
			}
		}
	}
//	cout<<m<<endl;
	cout<<cnt;
	return 0;
}
/*
#include<bits/stdc++.h>
#include<windows.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int main()
{
	freopen("dp.out","w",stdout);
	cout<<"100000 1000000000000000000";
	srand(114514);
	for(int i=1;i<=100000;i++)
	{
		cout<<rand()%1000000000<<" "<<rand()%1000000000<<endl;
	}
	return 0;
}
*/
