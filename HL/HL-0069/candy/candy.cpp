//#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
typedef long long ll;
const int maxn=1e5+5;
using namespace std;
int n;
ll m,ans=0,cnt=0,mb,mb1,cnt1=0,minhe;
struct candy
{
	int x,y,he;	
}c[maxn];
bool cmp1(candy a,candy b)
{
	return a.he<b.he;
}
bool cmp2(candy a,candy b)
{
	return a.x<b.x; 
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;mb=m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		c[i].he=c[i].x+c[i].y;
	}
	
	//正常 
	sort(c+1,c+n+1,cmp1);
	minhe=c[1].he;
	while(m>=c[1].he)
	{
		m-=c[1].he;
		ans+=2;
	}
	sort(c+1,c+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(m>=c[i].x)
		{
			if(c[i].x>=minhe)
			{
				m-=minhe;
				ans+=2; 
			}
			else
			{
				m-=c[i].x;
				//swap(c[i].x,c[i].y);
				//sort(c+1,c+n+1,cmp2);
				ans++;
			}		
		}
	} 
	
	//退1个或1组 
	sort(c+1,c+n+1,cmp1);
	while(mb>=c[1].he)
	{
		mb-=c[1].he;
		cnt+=2;
	}
	
	if (c[1].y>c[1].x&&cnt>=1)
	{
		mb+=c[1].y;
		cnt--;
	}
	else if(cnt>=2)
	{
		mb+=c[1].he;
		cnt-=2;
	}
	sort(c+1,c+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(mb>=c[i].x)
		{
			if(c[i].x>=minhe)
			{
				mb-=minhe;
				cnt+=2; 
			}
			else
			{
				mb-=c[i].x;
				cnt++;
			}		
		}

	}
	
	//退1组半或两组 
	sort(c+1,c+n+1,cmp1);
	while(mb1>=c[1].he)
	{
		mb1-=c[1].he;
		cnt1+=2;
	}
	if (c[1].y>c[1].x&&cnt1>=3)
	{
		mb1=mb1+c[1].he+c[1].y;
		cnt1-=3;
	}
	else if(cnt1>=4)
	{
		mb1+=(2*c[1].he);
		cnt1-=4;
	}
	sort(c+1,c+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(mb1>=c[i].x)
		{
			if(c[i].x>=minhe)
			{
				mb1-=minhe;
				cnt1+=2; 
			}
			else
			{
				mb1-=c[i].x;
				cnt1++;
			}		
		}

	}
	
	ans=max(max(ans,cnt),cnt1);
	cout<<ans;
	return 0;
}

