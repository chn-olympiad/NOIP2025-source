#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans;
ll cnt,now;//1
ll cn[100005],a[100005],p,mn=2147483647,mp;
bool f=1,A=1,B=1;
struct NODE{ll x,y,sum;}c[100005];
bool cmp(NODE a,NODE b)
{
	if(a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
bool cmpp(NODE a,NODE b)
{
	if(a.sum==b.sum) return a.x<b.x;
	return a.sum<b.sum;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		c[i].sum=c[i].x+c[i].y;
		if(c[i].x!=c[i].y) A=0;
		if(c[i].x<c[i].y) B=0; 
	}
	if(n<=1&&m<=10)
	{
		while(cnt+now<=m)
		{
			cnt+=now;
			ans++;
			if(f) now=c[1].x;
			else now=c[1].y;
			f=!f;
		}
		ans--;
		cout<<ans;
		return 0;
	}
	if(A)
	{
		sort(c+1,c+n+1,cmp);
		ans=m/c[1].x;
		cout<<ans;
		return 0;
	}
	sort(c+1,c+n+1,cmpp);
	if(m%c[1].sum==0)
	{
		cout<<m/c[1].sum*2;
		return 0;
	}
	cn[1]=m;p++;
	sort(c+1,c+n+1,cmp);
	for(ll i=2;i<=n+1;i++)
	{
		if(c[i-1].x>mn) break;
		p++;
		cn[i]=cn[i-1]-c[i-1].x;
		if(c[i-1].sum<mn) mn=c[i-1].sum,mp=i-1;
		if(cn[i]>=0) a[i]=a[i-1]+1;
		else break;
	}
	while(cn[p]>=0)
	{
		p++;
		cn[p]=cn[p-1]-c[mp].y;
		if(cn[p]>=0) a[p]=a[p-1]+1;
		else break;
		p++;
		cn[p]=cn[p-1]-c[mp].x;
		if(cn[p]>=0) a[p]=a[p-1]+1;
		else break;
	}
	if(cn[p-1]==0)
	{
		cout<<a[p-1];
		return 0;
	}
	sort(c+1,c+n+1,cmpp);
	ans=a[p-1];
	for(ll i=2;i<=a[p-1];i+=2)
	{
		ll t=i,cc=i/2*c[1].sum,l=2,r=p-1;
//		cout<<cc<<' ';
		while(l<r)
		{
			ll mid=(l+r)>>1;
			if(cn[mid]>=cc) l=mid+1;
			else r=mid;
		}
//		cout<<l<<'\n';
//		if(cn[l-1]>cc&&cn[l]>=cc) l++;
		while(cn[l-1]>cc) l++;
		if(cn[l+1]<=cc) l--;
		t+=a[l-1];
		ans=max(ans,t);
//		if(t>ans) ans=t,cout<<cc<<'\n';
	}
	if(B) ans++;
	cout<<ans;
	return 0;
}
