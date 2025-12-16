#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=50010;
int t,q,a[N];
struct node
{
	int s,l,r,ri,li;
}tr[N*4];
node pushup1(node l,node r)
{
	node tmp;
	tmp.s=l.s+r.s;
	tmp.l=LLONG_MIN;//max(l.l,l.s+r.l);
	if(l.l>=tmp.l)
	{
		tmp.l=l.l;
		tmp.li=l.li;
	}
	if(l.s+r.l>=tmp.l)
	{
		tmp.l=l.s+r.l;
		tmp.li=r.li;
	}
	tmp.r=LLONG_MIN;//max(r.r,r.s+l.r);
	if(r.r>=tmp.r)
	{
		tmp.r=r.r;
		tmp.ri=r.ri;
	}
	if(r.s+l.r>=tmp.r)
	{
		tmp.r=r.s+l.r;
		tmp.ri=l.ri;
	}
	return tmp;
}
void build1(int n=1,int l=1,int r=t)
{
	if(l==r)
	{
		tr[n].s=a[l];
		tr[n].l=a[l];
		tr[n].r=a[l];
		tr[n].ri=l;
		tr[n].li=l;
		return;
	}
	int m=l+r>>1;
	build1(n*2,l,m);
	build1(n*2+1,m+1,r);
	tr[n]=pushup1(tr[n*2],tr[n*2+1]);
}
node query1(int L,int R,int n=1,int l=1,int r=t)
{
	if(L<=l&&r<=R)
	{
		return tr[n];
	}
	int m=l+r>>1;
	if(L<=m&&!(m<R))
	return query1(L,R,n*2,l,m);
	if(m<R&&!(L<=m))
	return query1(L,R,n*2+1,m+1,r);
	return pushup1(query1(L,R,n*2,l,m),query1(L,R,n*2+1,m+1,r));
}

int ma[N*4],lazy[N*4];
void pushup(int n)
{
	ma[n]=max(ma[n*2],ma[n*2+1]);
}
void add(int n,int v)
{
	ma[n]=max(ma[n],v);
	lazy[n]=max(lazy[n],v);
}
void pushdown(int n)
{
	add(n*2,lazy[n]);
	add(n*2+1,lazy[n]);
	lazy[n]=LLONG_MIN;
}
void build()
{
	memset(ma,0xcf,sizeof(ma));
	memset(lazy,0xcf,sizeof(lazy));
}
void update(int v,int L,int R,int n=1,int l=1,int r=t)
{
	if(L<=l&&r<=R)
	{
		add(n,v);
		return;
	}
	pushdown(n);
	int m=l+r>>1;
	if(L<=m)
	update(v,L,R,n*2,l,m);
	if(m<R)
	update(v,L,R,n*2+1,m+1,r);
	pushup(n);
}
unsigned int ans;
void query(int n=1,int l=1,int r=t)
{
	if(l==r)
	{
		ans^=(unsigned int)l*(unsigned int)ma[n];
		return;
	}
	pushdown(n);
	int m=l+r>>1;
	query(n*2,l,m);
	query(n*2+1,m+1,r);
}
int s[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
		
	build1();
	cin>>q;
	int L,R;
	while(q--)
	{
		build();
		cin>>L>>R;
		node tmp;
		for(int i=1;i<=t+1-L;i++)
		{
			tmp=query1(i-1+L,min(i-1+R,t));
			update(tmp.l+s[i-2+L]-s[i-1],i,tmp.li);
		}
		for(int i=1;i<=t+1-L;i++)
		{
			tmp=query1(max(1ll,i+L-R),i);
			update(s[i-1+L]-s[i]+tmp.r,tmp.ri,i+L-1);
		}
		ans=0;
		query();
		cout<<ans<<endl;
	}
	return 0;
}
