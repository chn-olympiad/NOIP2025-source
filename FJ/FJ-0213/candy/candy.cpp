#include<bits/stdc++.h>
#define int long long
using namespace std;
struct ff
{
	int x,y;
}f[200010];
int cmp(ff aa,ff bb)
{return aa.x<bb.x;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long n,m,minn=0x3f3f3f,s=0,qzh=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>f[i].x>>f[i].y,minn=min(minn,f[i].x+f[i].y);
	sort(f+1,f+n+1,cmp);
	for(int i=0;i<=n;i++)
	{
		if(i>=1)
			qzh+=f[i].x;
		int qw=m-qzh;
		if(qw<0)
			continue;
		s=max(s,i+2*(qw/minn));
	}
	cout<<s<<endl;
	return 0;
}
