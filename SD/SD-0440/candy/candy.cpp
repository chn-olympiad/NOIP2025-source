#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<iomanip>
#include<cmath>
#include<string>
#include<stack>
#include<queue>
#include<set>
using namespace std; 
#define MAXN 100010
#define R(x) x=read()
#define W(x) write(x)
#define int long long
#define INF 0x7fffffffffffffff 
inline int read()
{
	int x,y;
	char c=getchar();
	x=0,y=1;
	while(c<'0'||c>'9') {if(c=='-') y=-1;c=getchar();}
	while(c>='0'&&c<='9') {x=(x<<3)+(x<<1)+(c^'0');c=getchar();}
	return x*y;
}
inline void write(int x)
{
	if(x<0) {putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int n,m,ans=0;
struct node{
	int x,y,z;
}a[MAXN];
bool cmp(node t1,node t2)
{
	return t1.x<t2.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int minz=INF;
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read();
		a[i].z=a[i].x+a[i].y;
		if(minz>a[i].z) minz=a[i].z;
	}
	sort(a+1,a+n+1,cmp); 
	int cnt=0,sum=0;
	ans=m/minz*2;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		if(sum>m) break;
		cnt=i+(m-sum)/minz*2;
		if(cnt>ans) ans=cnt;
	}
	cout<<ans;
	return 0;
}

