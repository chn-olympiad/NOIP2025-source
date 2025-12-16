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

const int N=100005;

int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n=read(),m=read();
	long long x[N],y[N],s[N];
	rep(i,n) x[i]=read(),y[i]=read(),s[i]=x[i]+y[i];
	sort(s,s+n);
	sort(x,x+n);
	//rep(i,n) write(s[i]),putchar_unlocked(' '); putchar_unlocked('\n');
	//rep(i,n) write(x[i]),putchar_unlocked(' '); putchar_unlocked('\n');
	long long ans,mx=m/s[0]*2,rst=m-m/s[0]*s[0];
	long long sm=0,ex=0;
	ans=mx;
	rep(i,n)
	{
		sm+=x[i];
		if(sm<=(ex*s[0]+rst)) ans=max(ans,mx-2*ex+i+1);
		//while(sm>=(ex*s[0]+rst)) ex++;
		if(sm>=rst) ex=(sm-rst)/s[0]+(long long)1;
		//write(ex);putchar_unlocked(' ');
	}
	write(ans);
	return 0;
}
