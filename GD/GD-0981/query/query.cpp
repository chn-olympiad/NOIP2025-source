#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll M=50010,INF=1e18;
ll n,qu,l,r,a[M],s[M],q[M],ql,qr;ull o,tmp;
struct node{ll mx,t;}t[M<<2];
ll ls(ll p){return p<<1;}
ll rs(ll p){return p<<1|1;}
void build(ll p,ll pl,ll pr)
{
	t[p].mx=t[p].t=-INF;
	if(pl==pr)return;
	ll mid=(pl+pr)>>1;
	build(ls(p),pl,mid),build(rs(p),mid+1,pr);
}
void addtag(ll p,ll k)
{
	t[p].mx=max(t[p].mx,k);
	t[p].t=max(t[p].t,k);
}
void pushdown(ll p)
{
	if(t[p].t==-INF)return;
	addtag(ls(p),t[p].t),addtag(rs(p),t[p].t);
	t[p].t=-INF;
} 
void modify(ll p,ll pl,ll pr,ll x,ll y,ll k)
{
	if(x<=pl&&pr<=y)
	{
		addtag(p,k);
		return;
	}
	pushdown(p);
	ll mid=(pl+pr)>>1;
	if(x<=mid)modify(ls(p),pl,mid,x,y,k);
	if(y>mid)modify(rs(p),mid+1,pr,x,y,k);
}
ll query(ll p,ll pl,ll pr,ll x)
{
	if(pl==pr)return t[p].mx;
	pushdown(p);
	ll mid=(pl+pr)>>1;
	if(x<=mid)return query(ls(p),pl,mid,x);
	else return query(rs(p),mid+1,pr,x);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	for(register ll i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>qu;
	for(register ll ii=qu;ii;--ii) 
	{
		cin>>l>>r;
		ql=1,qr=0;
		build(1,1,n);
//		for(register ll i=1;i<=n;i++)
//			cout<<query(1,1,n,i)<<' ';
//		cout<<'\n';
//		if((n<=3000&&qu<=50)||(l==r))
//		{
			for(register ll i=1;i<=n;++i)
				for(register ll j=i+l-1;j-i+1<=r&&j<=n;++j)
					modify(1,1,n,i,j,s[j]-s[i-1]);
//		}
//		else
//		{
//			for(register ll i=1;i<=n;i++)
//			{
//				while(ql<=qr&&q[ql]+r<i)++ql;
//				if(i>=l)
//				{
//	//				while(ql<=qr&&s[i-1]<=s[q[qr]])--qr;
//	//				q[++qr]=i-1;
//					while(ql<=qr&&s[i-l]<=s[q[qr]])
//					{
//						modify(1,1,n,q[qr]+1,i,s[i]-s[q[qr]]);
//						--qr;
//					}
//					q[++qr]=i-l;
//				}
//				if(ql<=qr&&i-q[ql]>=l)
//				{
//	//				cout<<q[ql]<<' '<<i<<' '<<s[i]-s[q[ql]]<<'\n';
//					modify(1,1,n,q[ql]+1,i,s[i]-s[q[ql]]);
//					for(register int j=ql+1;j<=qr;j++)
//						modify(1,1,n,q[j]+1,i,s[i]-s[q[j]]);
//				}
//			}
//		}
		o=0;
		for(register ll i=1;i<=n;i++)
		{
//			cout<<query(1,1,n,i)<<' ';
			tmp=query(1,1,n,i)*i;
//			cout<<tmp<<"  ";
			o^=tmp;
		}
		cout<<o<<'\n';
	}
	return 0;
}
