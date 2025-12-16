#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q,a[N],s[N],L,R;
unsigned long long ans,res[N];
struct segtree
{
	#define ls (u*2)
	#define rs (u*2+1)
	#define mid ((l+r)/2)
	int mx[4*N],tg[4*N];
	void ckmx(int &a,int b){if(a<b) a=b;}
	void update(int u,int k)
	{
		ckmx(tg[u],k);
		ckmx(mx[u],k);
	}
	void pushdown(int u)
	{
		update(ls,tg[u]);
		update(rs,tg[u]);
	}
	void mmx(int u,int l,int r,int x,int y,int k)
	{
		if(l>y||r<x) return;
		if(l>=x&&r<=y) return update(u,k);
		mmx(ls,l,mid,x,y,k),mmx(rs,mid+1,r,x,y,k);
	}
	int ask(int u,int l,int r,int x)
	{
		int y=x;
		if(l>y||r<x) return -0x3f3f3f3f;
		if(l>=x&&r<=y) return mx[u];
		pushdown(u);
		return max(ask(ls,l,mid,x),ask(rs,mid+1,r,x));
	}
	void reset(int u,int l,int r)
	{
		mx[u]=tg[u]=-0x3f3f3f3f;
		if(l==r) return;
		reset(ls,l,mid),reset(rs,mid+1,r);
	}
}t;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		ans=0;
		t.reset(1,1,n);
		cin>>L>>R;
		for(int len=L;len<=R;len++)
			for(int l=1,r=len;r<=n;l++,r++)
				t.mmx(1,1,n,l,r,s[r]-s[l-1]);
		for(int i=1;i<=n;i++)
			ans^=1ull*i*t.ask(1,1,n,i);
		cout<<ans<<'\n';
	}
}
