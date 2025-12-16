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

int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long t=read();
	while(t--)
	{
		long long n=read(),m=read();
		long long a[8005];
		rep(i,n-1) a[i]=read();
	}
	return 0;
}
