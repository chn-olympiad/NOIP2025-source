#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll rd(){ll x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return f*x;}
inline void wr(ll x){if(x<0){putchar('-');x=-x;}if(x>9) wr(x/10);putchar(x%10+'0');}
const int N=1e5+10;
int minny[N];
struct node
{
	ll x,y;
}a[N];
bool cmp(node a,node b)
{
	ll sum1=a.x+a.y,sum2=b.x+b.y;
	if(sum1==sum2) 
	{
		if(a.x==b.x) return a.y<=b.y;
		return a.x<b.x;	
	}
	return sum1<sum2;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)
	{
		a[i].x=rd(),a[i].y=rd();	
	}
	sort(a+1,a+n+1,cmp);
	ll minn=1e18;
	ll tmp=m,ans=0,cntt=0;
	double p=(a[1].y+a[1].x)/2;
//	cout<<p<<endl;
	ll maxx=-1e18;
	for(int i=2;i<=n;i++)
	{
		if(a[i].x<=p)
		{
			tmp-=a[i].x;
			ans++;
			minn=min(minn,a[i].y);
			minny[++cntt]=a[i].y;
			maxx=max(maxx,a[i].x);
//			cout<<a[i].x<<" ";
		}
		
	}
	sort(minny+1,minny+cntt+1);
	ll cnt=tmp/(a[1].x+a[1].y);
	tmp-=(cnt*(a[1].x+a[1].y));
	cnt*=2;
	ans+=cnt;
	if(tmp>=a[1].x||tmp+a[1].y>=(a[2].x+a[2].y)||(tmp+maxx)>=(a[1].x+a[1].y))
	ans++;
	wr(ans);
	puts("");
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

4 20
8 6
10 2
4 3
7 6
*/
//先全选 小于和最小的那一组中第二个  然后全选和最小的一组 我们发现要特判当钱不够时将最小那一组加回来两个如果无法达到第二小的两倍 则只加一个B[i]然后答案加2 
