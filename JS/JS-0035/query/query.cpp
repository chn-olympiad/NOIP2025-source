#include <bits/stdc++.h>
using namespace std;

#define rep(i,n) for(int i=0; i<n; i++)
#define repb(i,n) for(int i=n-1; i>=0; i--)
#define REP(i,a,b) for(int i=a; i<=b; i++)
#define REPB(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define mp make_pair

long long read()
{
	char c=getchar_unlocked();
	long long x=0,f=1;
	while(!isdigit(c)) f=(c=='-')?-1:1,c=getchar_unlocked();
	while(isdigit(c)) x=(x<<1)+(x<<3)+c-48,c=getchar_unlocked();
	return x*f;
}

void write(long long x)
{
	if(x<0) putchar_unlocked('-'),x=-x;
	if(x>=10) write(x/10);
	putchar_unlocked(x%10+48);
}

void write(unsigned long long x)
{
	//if(x<0) putchar_unlocked('-'),x=-x;
	if(x>=10) write(x/10);
	putchar_unlocked(x%10+48);
}

int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n=read();
	long long a[50005];
	rep(i,n) a[i]=read();
	long long pre[50005];
	pre[0]=0;
	REP(i,1,n) pre[i]=pre[i-1]+a[i-1];//,write(pre[i]),putchar_unlocked(' ');
	long long q=read();
	while(q--)
	{
		long long l=read(),r=read();
		unsigned long long ans=0;
		rep(i,n)
		{
			long long mxs=-100000000000;
			REP(len,l,r)
			{
				rep(ofs,len)
				{
					if(i-ofs<0 || i-ofs+len>n) continue;
					mxs=max(mxs,pre[i+len-ofs]-pre[i-ofs]);
					//write((long long)i),putchar_unlocked(','),write((long long)len),putchar_unlocked(','),write((long long)ofs),putchar_unlocked(','),write(mxs),putchar_unlocked('\n');
				}
			}
			unsigned long long ts=(i+1)*mxs;
			ans^=ts;
		}
		write(ans);putchar_unlocked('\n');
	}
	return 0;
}
