#include<bits/stdc++.h>
#define int long long
#define sn 400005
#define vivian 0x7fffffff
using namespace std;
int a[sn],n,q,pre[sn];
struct asks{
	int lf,rf,id;
}ask[sn];
namespace segtree{
	#define ltm(a) seg[a].ltm
	#define mxn(a) seg[a].mxn
	#define ltf(a) seg[a].ltf
	#define mid ((l+r)>>1)
	#define sl (rt<<1)
	#define sr (rt<<1|1)
	struct node{
		int mxn,ltm,ltf;
	}seg[sn];
	void upd(int rt)
	{
		mxn(rt)=max(mxn(sl),mxn(sr));
	}
	void dl(int rt)
	{
		if(ltf(rt)==-vivian)
		{
			ltm(sl)=-vivian;
			mxn(sl)=ltf(rt);
			ltf(sl)=ltf(rt);
			ltm(sr)=-vivian;
			mxn(sr)=ltf(rt);
			ltf(sr)=ltf(rt);
			ltf(rt)=0;
		}
		if(ltm(rt)>-vivian)
		{
			ltm(sl)=max(ltm(rt),ltm(sl));
			mxn(sl)=max(ltm(rt),mxn(sl));
			ltm(sr)=max(ltm(rt),ltm(sr));
			mxn(sr)=max(ltm(rt),mxn(sr));
			ltm(rt)=-vivian;
		}
	}
	void build(int l,int r,int rt)
	{
		mxn(rt)=-vivian;
		ltm(rt)=-vivian;
		if(l==r)
		{
			return;
		}
		build(l,mid,sl);
		build(mid+1,r,sr);
		upd(rt);
	}
	void ulm(int lf,int rf,int cm,int l,int r,int rt)
	{
		if(l>rf||r<lf)
		{
			return;
		}
		if(l>=lf&&r<=rf)
		{
			mxn(rt)=max(mxn(rt),cm);
			ltm(rt)=max(ltm(rt),cm);
			return;
		}
		dl(rt);
		ulm(lf,rf,cm,l,mid,sl);
		ulm(lf,rf,cm,mid+1,r,sr);
		upd(rt);
	}
	int que(int f,int l,int r,int rt)
	{
		if(l>f||r<f)
		{
			return -vivian;
		}
		if(l==r)
		{
			return mxn(rt);
		}
		dl(rt);
		return max(que(f,l,mid,sl),que(f,mid+1,r,sr));
	}
}
using namespace segtree;
bool cmp(asks x,asks y)
{
	return x.lf<y.lf;
}
unsigned long long ans[sn],tem;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	for(int popo=1;popo<=q;popo++)
	{
		cin>>ask[popo].lf>>ask[popo].rf;
		ask[popo].id=popo;
	}
	for(int i=1;i<=q;i++)
	{
		ltf(1)=-vivian,mxn(1)=-vivian,ltm(1)=-vivian;
		for(int x=ask[i].lf;x<=ask[i].rf;x++)
		{
			for(int l=1,r=x;r<=n;l++,r++)
			{
				ulm(l,r,pre[r]-pre[l-1],1,n,1);
			}
		}
		for(int j=1;j<=n;j++)
		{
			tem=que(j,1,n,1);
			ans[ask[i].id]^=tem*j;
		}
	}
	for(int i=1;i<=q;i++)
	{
		cout<<ans[i]<<'\n';
	}
	return 0;
}
