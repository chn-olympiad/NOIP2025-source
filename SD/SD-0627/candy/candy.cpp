#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
typedef long long LL;
LL n, m, ans, v2[N];
struct st
{
	LL x, y;
}v[N];
bool cmp(st a,st b)
{
	return a.x+a.y<b.x+b.y;
}
bool cmp2(st a,st b)
{
	return a.x<b.x;
}
LL read()
{
	LL n=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9') f-=2*(c=='-'), c=getchar();
	while(c>='0'&&c<='9') n=n*10+c-'0', c=getchar();
	return n*f;
}
void wrt(LL x)
{
	if(x<0) putchar('-'),x=-x;
	if(x>9) wrt(x/10);
	putchar('0'+x%10);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) v[i].x=read(), v[i].y=read();
	sort(v+1,v+1+n,cmp);
	for(int i=2;i<=n;i++) v2[i-1]=v[i].x;
	sort(v2+1,v2+n);
	for(int i=2;i<n;i++) v2[i]+=v2[i-1];
	for(int i=0;i<n;i++)
	{
		LL t = v2[i];
		if(t>m) break;
		LL val = ((m-t)/(v[1].x+v[1].y))*2;
		if(val/2*(v[1].x+v[1].y)+t+v[1].x<=m) val++;
		ans = max(ans,val+i);
	}
	cout<<ans;
	return 0;
}
