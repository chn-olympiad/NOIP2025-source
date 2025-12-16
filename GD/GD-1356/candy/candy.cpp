#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int r[1000005][3],cnt;
bool check(int a,int b)
{
	if(r[a][0]<r[b][0]) return 1;
	if(r[a][0]>r[b][0]) return 0;
	if(r[a][1]<r[b][1]) return 1;
	if(r[a][1]>r[b][1]) return 0;
	if(r[a][2]>r[b][2]) return 1;
	if(r[a][2]<r[b][2]) return 0;
	return 1;
}
int a[200005],b[200005];
void add(int x,int y,int z)
{
	cnt++;
	r[cnt][0]=x; r[cnt][1]=y; r[cnt][2]=z;
	int t=cnt;
	while(t>1&&(check(t,t/2)))
	{
		swap(r[t][0],r[t/2][0]);
		swap(r[t][1],r[t/2][1]);
		swap(r[t][2],r[t/2][2]);
		t/=2;
	}
}
void pop()
{
	r[1][0]=r[cnt][0]; r[1][1]=r[cnt][1]; r[1][2]=r[cnt][2];
	cnt--; int t=1;
	while(t*2<=cnt)
	{
		int fh=t*2;
		if(fh<cnt&&check(fh+1,fh)) fh++;
		if(check(t,fh)) return;
		swap(r[t][0],r[fh][0]);
		swap(r[t][1],r[fh][1]);
		swap(r[t][2],r[fh][2]);
		t=fh;
	}
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool flaga=1;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]!=b[i]) flaga=0;
		add(a[i]+b[i],a[i]+b[i],i+n); add(a[i]*2,b[i]*2,i);
	}
	if(flaga)
	{
		int minn=INT_MAX;
		for(int i=1;i<=n;i++) minn=min(minn,a[i]);
		printf("%lld",m/minn);
		return 0;
	}
	int ans=0;
	while(m)
	{
		while(m<r[1][0]&&cnt)
		{
			if(r[1][2]<=n) break;
			pop();
		}
		if(cnt==0||r[1][2]<=n&&m<r[1][0]/2) break;
		if(r[1][2]<=n)
		{
			m-=r[1][0]/2;
			int x=r[1][0],y=r[1][1],z=r[1][2];
			pop(); ans++; add(y,x,z);
		}
		else
		{
			ans+=m/r[1][0]*2; m%=r[1][0]; pop();
		}
	}
	printf("%lld",ans);
	return 0;
}
