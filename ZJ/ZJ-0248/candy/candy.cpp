#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,sN=1e3+5,sM=1e4+5;
int n,m,f[sM],ans;
struct Node{int x,op;}a[N<<1];
//op=0:01-bag op=1:inf-bag
void cmx(int& x,int y){if(y>x)x=y;}
int g[N];
void greedy()
{
	int minn=1000000001;
	for(int i=1;i<=n;i++)
	{
		cin>>g[i]>>g[i];
		if(minn>g[i]) g[i]=minn;
	}
	cout<<m/minn;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	if(m>10000) return greedy(),0;
	for(int i=1,x,y;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=(Node){x+y,1};
		a[i+n]=(Node){x,0};
	}
	n<<=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].op)
		{
			for(int j=a[i].x;j<=m;j++)
				cmx(f[j],f[j-a[i].x]+2);
		}
		else
		{
			for(int j=m;j>=a[i].x;j--)
				cmx(f[j],f[j-a[i].x]+1);
		}
	}
	cout<<f[m];
	return 0;
}//9:18 70pts
