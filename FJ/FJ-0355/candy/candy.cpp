#include <bits/stdc++.h>
#define re register
#define ll long long
#define pt putchar
#define pb push_back
#define mk make_pair
using namespace std;
//这个快读和快写有可能需要改一下，调整
//这道题目开longlong 
const int maxn=5e5+7;
struct node{
	ll x,y;
	ll sum;
}a[maxn];
ll n,m;
inline ll read()
{
	re int x=0,w=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if (c=='-') w=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*w;
 } 
inline bool cmp(node a,node b){
	if (a.sum==b.sum){
		if (a.x==b.x) return a.y<b.y;
		else return a.x<b.x;
	}
	return a.sum<b.sum;
}
inline bool cmp1(node a,node b){
	return a.x<b.x;
}
//这里x的数据范围自己好好看看 
inline void out(ll x)
{
	if (x<0) pt('-'),x=-x;
	if (x<10) pt(x+'0');
	else out(x/10),pt(x%10+'0');
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	ll minn=1e9+7;
	for(re int i=1;i<=n;i++) {
		a[i].x=read(),a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
		minn=min(minn,a[i].x);
	}
	if (m<minn){
		out(0);
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	ll x1=a[1].x;
	ll y1=a[1].y;
	ll ans=0;
	ll cnt=0;
	sort(a+1,a+n+1,cmp1);
	for(re int i=0;i<=n;i++){
		ans+=a[i].x;
		ll iop=m-ans;
		cnt=max(cnt,iop/(x1+y1)*2+i);
	}
	out(cnt);
	return 0;
}
//最后检查一下 
