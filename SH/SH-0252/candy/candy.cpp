#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int n;
ll m;
int ans=0;
vector<pair<int,bool>> v;//id=0->num=1 id=1->num=infinity many
bool cmp(pair<int,bool> xx,pair<int,bool> yy)
{
	if(xx.first!=yy.first)
	    return xx.first<yy.first;
	return xx.second>yy.second;
}
inline int read()
{
	int r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*(1<<3)+r*(1<<1)+ch-(1<<4)-(1<<5);
		ch=getchar();
	}
	return r*w;
}
inline ll readll()
{
	ll r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*(1<<3)+r*(1<<1)+ch-(1<<4)-(1<<5);
		ch=getchar();
	}
	return r*w;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(false);
	n=read(),m=readll()*2;
	for(int i=1;i<=n;i++)
	{
		int xx=read(),yy=read();
		v.push_back({2*xx,0});
		v.push_back({xx+yy,1});
	}
	sort(v.begin(),v.end(),cmp);
	for(pair<int,bool> i:v)
	{
		if(m>=i.first)
		{
			if(i.second==0)
			{
				ans++;
				m-=i.first;
			}
			else
			{
				ans+=(m/i.first);
				break;
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}
