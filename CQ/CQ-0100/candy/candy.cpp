#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){res=(res<<1)+(res<<3)+(c^48);c=getchar();}
	return res*f;
}
void write(int x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int n,m;
int a[200005],b[200005],c[200005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		int x=read(),y=read();
		a[i]=x;b[i]=x+y;
	}
	sort(a+1,a+n+1);sort(b+1,b+n+1);
	int cnt=0,ans=0,now=0,p=0;
	for(int i=1;i<=n;i++)
		if(now+b[i]<=m)
		{
			int tmp=(m-now)/b[i];
			now+=tmp*b[i],cnt+=tmp*2;
			p=i;c[i]=tmp;
		}
	ans=cnt;
	for(int i=1;i<=n;i++)
	{
		while(now+a[i]>m)
		{
			if(!c[p]) --p;
			if(p<1) break;
			--c[p];now-=b[p];cnt-=2;
		}
		if(now+a[i]<=m) now+=a[i],++cnt;
		else break;
		ans=max(ans,cnt);
	}
	
	write(ans);
	return 0;
}
