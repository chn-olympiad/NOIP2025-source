#include <bits/stdc++.h>

using namespace std;

#define int long long 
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

inline void write(int x)
{
	if(x<0) {pc('-');x=-x;}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

inline void print(int x)
{
	write(x);pc('\n');
	return ;
}

int n,m;
int ans;
struct node {int x,y;}a[100010];
int s[100010];
bool cmp1(node X,node Y) {return X.x+X.y<Y.x+Y.y;}
bool cmp2(node X,node Y) {return X.x<Y.x;}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) {a[i].x=read();a[i].y=read();}
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++) {s[i]=s[i-1]+a[i].x;}
	sort(a+1,a+n+1,cmp1);
	for(int i=0;i<=n;i++)
	{
		if(s[i]>m) {break;}
		ans=max(ans,i+2*((m-s[i])/(a[1].x+a[1].y)));
	}
	print(ans);
	return 0;
}

