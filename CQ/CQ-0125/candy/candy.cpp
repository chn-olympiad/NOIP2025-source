#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define x first
#define y second
#define rep1(i,l,r) for(int i=l;i<=r;++i)
#define rep2(i,l,r) for(int i=l;i>=r;--i)
#define rep3(i,h,x,ne) for(int i=h[x];~i;i=ne[i])
#define rep4(x,v) for(auto x:v) 
#define debug() puts("----------")
const int N=1e6+10;
const int inf=0x3f3f3f3f3f3f3f3f;
using namespace std;
int n,m;
pii p[N];
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	int Min=inf;
	rep1(i,1,n)
	{
		p[i].x=read();
		p[i].y=read();
		Min=min(Min,p[i].x+p[i].y);
	}
	sort(p+1,p+n+1);
	int ans=-inf,s=0;
	rep1(i,0,n) 
	{
		if(i) s+=p[i].x;
		ans=max(ans,i+(m-s)/Min*2);
	}
	cout<<ans<<"\n";
	return 0;
}
/*
3 9
3 1
1 4
2 3
*/
