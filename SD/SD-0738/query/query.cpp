#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int n,a[500005],q,sum[500005],ans;
struct node{
	int l,r,ma,add;
	#define l(x) tree[x].l
	#define r(x) tree[x].r
	#define ma(x) tree[x].ma
	#define add(x) tree[x].add
}tree[500005];
void build(int p,int l,int r)
{
	l(p)=l,r(p)=r;
	add(p)=ma(p)=-2e9;
	if(l==r) return ;
	int mid=(l+r)>>1;
	build(p*2,l,mid);
	build(p*2+1,mid+1,r);
}
void spread(int p)
{
	if(add(p)!=-2e9)
	{
		ma(p*2)=max(ma(p*2),add(p));
		ma(p*2+1)=max(ma(p*2+1),add(p));
		add(p*2)=max(add(p*2),add(p));
		add(p*2+1)=max(add(p*2+1),add(p));
		add(p)=-2e9; 
	}
}
void change(int p,int l,int r,int d)
{
	if(l<=l(p)&&r(p)<=r)
	{
		add(p)=max(add(p),d);
		ma(p)=max(ma(p),d);
		return ;
	}
	spread(p);
	int mid=(l(p)+r(p))>>1;
	if(l<=mid) change(p*2,l,r,d);
	if(mid<r) change(p*2+1,l,r,d);
	ma(p)=max(ma(p*2),ma(p*2+1)); 
}
int ask(int p,int l,int r)
{
	if(l(p)==r(p)) return ma(p); 
	spread(p);
	int mid=(l(p)+r(p))>>1;
	int ans=-2e9;
	if(l<=mid) ans=max(ans,ask(p*2,l,r));
	if(mid<r) ans=max(ans,ask(p*2+1,l,r));
	return ans;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--) 
	{
		int l,r;
		cin>>l>>r;
		build(1,1,n);
		for(int i=1;i<=n;i++)
		{
			for(int j=i+l-1;j<=i+r-1;j++)
			{
				int val=sum[j]-sum[i-1];
				change(1,i,j,val);
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			int w=ask(1,i,i);
			int cnt=(w*i);
			ans^=cnt;
		} 
		cout<<ans<<"\n"; 
	}
	return 0;
} 
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4
//!noip@Nov29,2025:dream
//be seldom
//trust yourself
//the winner you will be
//just remember 2022
//the life you want 2025
//只要三等就有学上，别上头，先打暴力 
