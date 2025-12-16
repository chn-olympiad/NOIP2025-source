#include<iostream>
#include<fstream>
#include<algorithm>
#include<queue>
#define ll long long
using namespace std;
//struct ca
//{
//	int val,id,ct;
//	bool operator <(const ca &a)const
//	{
//		return val>a.val;
//	}
//};
//priority<ca> q,qq,qqq;
struct ca 
{
	int x,y,sum;
}cand[100010];
ll n,m,minn=1e+18+10;
int x[100010],y[100010],ans=0,cnt=0;
bool cmp(ca a,ca b)
{
	if(a.x!=b.x)
	return a.x<b.x;
	else
	return a.y<b.y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>cand[i].x>>cand[i].y;
		x[i]=cand[i].x;
		y[i]=cand[i].y;
		cand[i].sum=cand[i].x+cand[i].y;
		minn=min(minn,1ll*cand[i].sum);
//		q.push({x[i],i,1});
//		qq.push({y[i],i,0});
	}
	sort(cand+1,cand+1+n,cmp);
		
	for(int i=1;i<=n;i++)
	{
		if(m>=cand[i].x&&2*cand[i].x<=minn)
		{
			//cout<<x[i]<<endl;
			m-=cand[i].x;
			ans++;
			cnt++;
		}
		else
		{
			break;
		}
	}
	//cout<<minn<<endl;
	while(m>=minn)
	{
		m-=minn;
		ans+=2;
	}
	for(int i=cnt+1;i<=n;i++)
	{
		if(m>=cand[i].x)
		{
			m-=x[i];
			ans++;
		}
	}
	//cout<<m<<endl;
	for(int i=1;i<=cnt;i++)
	{
		if(m>=y[i])
		{
			m-=y[i];
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
/*
2 6
2 1
9 9
9 9
*/
