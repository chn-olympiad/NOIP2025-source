#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long x,y;
	long long numm;
}p[100001];
long long n,m,maxx=-1;
void dfss(long long moneyy,long long numm2)
{
	for(long long i=1;i<=n;i++)
	{
		long long w=p[i].numm%2?(moneyy-p[i].x):(moneyy-p[i].y);
		if(w>=0)
		{
			p[i].numm++;
			dfss(w,numm2+1);
			p[i].numm--;
		}
	}
	maxx=max(numm2-1,maxx);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
		p[i].numm=1;
	}
	dfss(m,1);
	cout<<maxx;
	return 0;
}
