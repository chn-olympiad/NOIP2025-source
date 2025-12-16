#include<iostream>
#include<cstdio>
#include<algorithm>
//#include<bits/stdc++.h>
using namespace std;
struct candy
{
	long long x,y,z;
}c1[100005];
//candy c2[100005];
bool cmp1(candy a,candy b)
{
	return(a.x<b.x);
}
bool cmp2(candy a,candy b)
{
	return(a.y<b.y);
}
long long n,m,ans,zm;
int k;
int main()
{
	zm=2000000000;
	freopen("candy4.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c1[i].x>>c1[i].y;
		c1[i].z=c1[i].x+c1[i].y;
		/*c2[i].x=c1[i].x;
		c2[i].y=c1[i].y;
		c2[i].z=c1[i].z;
		*/
		if(zm>=c1[i].z) zm=c1[i].z;
	}
	sort(c1+1,c1+1+n,cmp1);
	//sort(c2+1,c2+1+n,cmp2);
	//cout<<zm;
	for(int i=1;i<=n;i++)
	{
		if(c1[i].x>(zm/2))
		{
			//cout<<i<<" ";
			k=i;
			break;
		}
		ans+=1;
		m-=c1[i].x;
	}
	//cout<<ans<<" "<<m<<endl;
	ans+=(m/zm)*2;
	m=m%zm;
	sort(c1+1,c1+k,cmp2);
	//cout<<c1[k].x<<" ";
	for(int i=1;i<=k-1;i++)
	{
		if(c1[i].y<c1[k].x&&m-c1[i].y>=0)
		{
			ans++;
			m-=c1[i].y;
		}
		else break;
	}
	for(int i=k;i<=n;i++)
	{
		if(m-c1[i].x>=0)
		{
			ans++;
			m-=c1[i].x;
		}
	}
	cout<<ans;
	return 0;
 } 
