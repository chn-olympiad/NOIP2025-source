#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m;
struct node{
	int x,y;
}a[N];
template<typename T> void read(T &x)
{
	x=0;
	char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
}
template<typename T> void write(T x)
{
	if(x<0)putchar('\n'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+48);
}
int get(ll m)
{
	int res=m/(a[1].x+a[1].y)*2;
	m%=a[1].x+a[1].y;
	if(m>=a[1].x)res++;
	return res;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1; i<=n; i++)read(a[i].x),read(a[i].y);
	sort(a+1,a+n+1,[](node a,node b){return a.x+a.y==b.x+b.y?a.x>b.x:a.x+a.y<b.x+b.y;});
	sort(a+2,a+n+1,[](node a,node b){return a.x<b.x;});
	int ans=get(m);
	ll s=0;
	for(int i=2; i<=n; i++)s+=a[i].x,ans=max(ans,i-1+get(m-s));
	write(ans);
	return 0;
}
