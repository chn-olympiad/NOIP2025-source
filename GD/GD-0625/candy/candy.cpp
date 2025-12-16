#include<bits/stdc++.h>
using namespace std;
struct pos
{
	long long x,y,z;
}b[100050];
struct nodex
{
	long long u;
	bool vis;
}bw[100050];
long long n,m;
bool cmpf(pos c,pos d)
{
	return c.z<d.z;
}
bool cmps(nodex cx,nodex dy)
{
	return cx.u<dy.u;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>b[i].x>>b[i].y;
		bw[i].u=b[i].x;
		b[i].z=b[i].x+b[i].y;
	}
	sort(bw+1,bw+1+n,cmps);
	sort(b+1,b+1+n,cmpf);
	bw[n+1].u=3e9;
	int cnt=0;
	long long num;
	for(int i=1;i<=n;i+=2)
	{
		if(m<b[1].z&&m<(bw[i].u+bw[i+1].u))break;
		if(bw[i].u+bw[i+1].u<b[1].z)
		{
			cnt+=2;
			m-=(bw[i].u+bw[i+1].u);
			bw[i].vis=1;
			bw[i+1].vis=1;
			continue;
		}
		num=m/b[1].z;
		cnt+=2*num;
		m-=b[1].z*num;
	}
	if(m==0)
	{
		cout<<cnt<<endl;
		return 0;
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			if(bw[i].vis)continue;
			if(m<bw[i].u)break;
			cnt++;
			m-=bw[i].u;
		}
		cout<<cnt<<endl;
	}
	return 0;
}
