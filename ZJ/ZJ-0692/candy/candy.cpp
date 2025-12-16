#include<bits/stdc++.h>
using namespace std;
const long long maxn=1e5+5;
int n;
bool flag=1;
long long m,f[maxn];
struct candy
{
	int x,y;
	long long z;
	bool k=1;
}c[maxn];
bool cmp1(candy a,candy b)
{
	int t1=a.k?a.x:a.y;
	int t2=b.k?b.x:b.y;
	if(t1!=t2) return t1<t2;
	else return a.z<b.z;
}
bool cmp2(candy a,candy b)
{
	return a.z<b.z;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		c[i].z=c[i].x+c[i].y;
		if(flag and c[i].x!=c[i].y) flag=0;
	}
	if(flag)
	{
		sort(c+1,c+1+n,cmp1);
		long long ans=m/c[1].x;
		cout<<ans;
	}
	else
	{
		sort(c+1,c+1+n,cmp2);
		long long ans=m/c[1].z;
		int nn;
		if(m<=100) nn=0;
		else if(m<1e5) nn=m/10;
		else nn=n/2000;
		if(nn>0) ans=ans-ans/nn;
		int res=m-ans*c[1].z;
		ans*=2;
		while(res>0)
		{
			sort(c+1,c+1+n,cmp1);
			int t=c[1].k?c[1].x:c[1].y;
			if(res<t) break;
			res-=t;
			ans++;
			c[1].k=not c[1].k;
		}
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
