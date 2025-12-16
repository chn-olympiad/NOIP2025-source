#include<bits/stdc++.h>
#define gc getchar
#define int long long
#define R read()
using namespace std;
int read()
{
	char c=gc();
	int f=1,x=0;
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=gc();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0',c=gc();}
	return x*f;
}
#define ull unsigned long long
#define inf 0x3f3f3f3f
void write(ull x,char xx)
{
	static int st[35],tot=0;
	if(x<0) putchar('-'),x=-x;
	do st[++tot]=x%10,x/=10;
	while(x);
	while(tot) putchar(st[tot]+'0'),tot--;
	putchar(xx);
}
#define N 50010
int n,a[N],s[N],Q,st[N][20],lg[N];
ull ans;
int que(int l,int r)
{
	l++,r++;
	l=max(l,1ll);
	int s=lg[r-l+1];
	return min(st[l][s],st[r-(1<<s)+1][s]);
}
void solve()
{
	n=R,lg[1]=0;
	for(int i=1;i<=n;i++) a[i]=R,st[i+1][0]=s[i]=s[i-1]+a[i],lg[i+1]=lg[i+1>>1]+1;
	for(int j=1;j<=lg[n+1];j++) for(int i=1;i+(1<<j)-1<=n+1;i++) st[i][j]=min(st[i][j-1],st[i+(1<<j-1)][j-1]);
	Q=R;
	while(Q--)
	{
		int l=R,r=R;
		ans=0;
		for(int i=1,su;i<=n;i++)
		{
			su=-1e18;
			for(int j=max(i,l);j-r+1<=i;j++) su=max(su,s[j]-que(j-r,min(j-l,i-1)));
			ans^=(ull)su*i;
		}
		write(ans,'\n');
	}
}
int T=1;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	T=R;
	while(T--) solve();
	return 0;
}

