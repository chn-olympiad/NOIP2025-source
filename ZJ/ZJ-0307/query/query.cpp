#include <bits/stdc++.h>

using namespace std;
#define ll unsigned long long 
#define gc() getchar()
#define pc(x) putchar(x)
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n';

inline int read()
{
	int x=0,f=1;char c=gc();
	while(!isdigit(c)) {if(c=='-') {f=-1;}c=gc();}
	while(isdigit(c)) {x=x*10+c-'0';c=gc();}
	return x*f;
}

inline void write(ll x)
{
	if(x<0) {pc('-');x=-x;}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

inline void print(ll x)
{
	write(x);pc('\n');
	return ;
}

int Time;
int n,q;
int a[50010];
int s[50010];

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	Time=clock();
	n=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		int L=read(),R=read();
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			int k=-1e9;
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					if(r-l+1<L) {continue;}
					if(r-l+1>R) {break;}
					k=max(k,s[r]-s[l-1]);
				}
			}
			if(k<0) {ans^=((ll)(i*k));}
			else {ans^=(i*k);}
		}
		print(ans);
	}
	
	
	
	return 0;
}

