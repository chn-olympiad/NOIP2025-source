#include<iostream>
#include<cstdio>
#include<cstring>
#include<iomanip>
#include<algorithm>
#include<string>
#include<cmath>
#include<stack>
#include<queue>
#include<set>
#include<map>
using namespace std;
#define MAXN 100010
#define W(x) write(x)
#define INF 0x3f3f3f3f3f3f3f3f
#define ULL unsigned long long
inline __int128 read()
{
	__int128 x,y;
	char c=getchar();
	x=0,y=1;
	while(c<'0'||c>'9') {if(c=='-') y=-1;c=getchar();}
	while(c>='0'&&c<='9') {x=(x<<3)+(x<<1)+(c^'0');c=getchar();}
	return x*y; 
}
inline void write(__int128 x)
{
	if(x<0) {putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
__int128 t,n,L,R,a[MAXN];
__int128 sum[MAXN],f[MAXN];
 
struct ST
{
	__int128 lg[MAXN];
	__int128 f[MAXN][20],dp[MAXN][20];
	void init() 
	{
		for(int i=0;i<=n;i++) f[i][0]=dp[i][0]=sum[i];
		for(int i=2;i<=n+1;i++) lg[i]=lg[i>>1]+1;
		for(int j=1;(1<<j)<=n;j++) 
			for(int i=0;i+(1<<j)-1<=n;i++) 
			{
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
				dp[i][j]=min(dp[i][j-1],dp[i+(1<<(j-1))][j-1]);
			}
	}
	__int128 RMQmax(int l,int r) 
	{
		if(l>r) return -INF;
		__int128 k=lg[r-l+1];
		return max(f[l][k],f[r-(1<<k)+1][k]);
	}
	__int128 RMQmin(int l,int r) 
	{
		if(l>r) return INF;
		__int128 k=lg[r-l+1];
		return min(dp[l][k],dp[r-(1<<k)+1][k]);
	}
}st;
 
void solve(int l,int r) 
{
	if(r-l+1<L) return;
	if(l==r) 
	{
		if(L==1) f[l]=max(f[l],a[l]);
		return;
	}
	int mid=(l+r)>>1;
	solve(l,mid);
	solve(mid+1,r);
	__int128 pre=-INF,suf=-INF;
	for(int i=l;i<=mid;i++) 
	{
		int x=i+L-1,y=i+R-1;
		pre=max(pre,st.RMQmax(max(x,mid+1),min(y,r))-sum[i-1]);
		f[i]=max(f[i],pre);
	}
	for(int i=r;i>mid;i--) 
	{
		int x=i-R+1,y=i-L+1;
		suf=max(suf,sum[i]-st.RMQmin(max(x,l)-1,min(y,mid)-1));
		f[i]=max(f[i],suf);
	}
}
const __int128 mod=pow(2,64);
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),sum[i]=sum[i-1]+a[i],f[i]=-INF;
	int q;
	q=read();
	while(q--)
	{
		for(int i=1;i<=n;i++)
			f[i]=-INF;
		L=read(),R=read();
		st.init();
		solve(1,n);
		__int128 ans=0;
		for(int i=1;i<=n;i++)
			ans=ans^((f[i]*i+mod)%mod);
		W(ans);
		cout<<endl;
	} 
	return 0;
}
