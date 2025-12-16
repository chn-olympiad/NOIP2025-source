#include <iostream>
#include <cstdio>
#include <string>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
ll re();
void wr(ll x);
const ll mo=998244353;
ll t[100010];
ll qpow(ll x,ll k)
{
	if(k<0) return 0;
	ll tem=1;
	while(k)
	{
//		cout<<"?";
		if(k&1)
		{
			tem=tem*x%mo;
		}
		x=x*x%mo;
		k>>=1;
	}
	return tem%mo;
}
struct node
{
	int a,b,kb;
	ll x,ans;
}q[5010];
ll ny(ll a,ll b)
{
	return a*qpow(b,mo-2)%mo;
}
ll C(ll a,ll b)
{
//	if(b==0) return 0;
	if(a>b || a<0) return 0;
//	cout<<"\n C "<<a<<" "<<b<<" "<<t[b]<<" "<<t[b]*ny(1,t[a]*t[b-a])<<endl;
	return t[b]*ny(1,t[a]*t[b-a]%mo)%mo;
}
int csd,T,n,m;
bool cmp(node a,node b)
{
	return a.x>b.x;
}
void solve()
{
//	n=re(),m=re();
	cin>>n>>m;
//	cout<<n<<" "<<m<<endl;
	for(int i=1;i<=n;i++)
	{
//		q[i].x=re();
		cin>>q[i].x;
	}
	int flag18=1,flag19=1;
	for(int i=2;i<=n;i++) 
	{
		if(q[i].x!=q[i-1].x) flag18=0;
		if(q[i].x<500000000) flag19=0;
	}
		if(flag18){
			cout<<qpow(2,n)<<endl;
			return ;
		}
		if(flag19)
		{
			cout<<qpow(2,n)<<endl;
			return ;
		}
	sort(q+1,q+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(q[i].x==q[i-1].x) 
		{
			q[i]=q[i-1];
			continue;
		}
		q[i].a=i-1;
		int l=i+1,r=n;
		while(q[l].x==q[i].x) l++;
		int ii=l;
		while(l<r)
		{
			int mid=(l+r+1)/2;
//			cout<<l<<" "<<r<<" "<<mid<<endl;
			if(q[mid].x*2>q[i].x)l=mid;
			else r=mid-1;
		}
//		cout<<"--"<<ii<<" "<<l<<endl;
		q[i].b=l-ii+1;
		if(q[l].x*2<=q[i].x) q[i].b--;
		ll fgx=l;
//		cout<<i<<" "<<fgx<<endl;
		for(int j=ii;j<=fgx;j++)
		{
			int al=fgx+1,ar=n;
			while(al<ar)
			{
				int mid=(al+ar)/2;
				if(q[mid].x+q[j].x<=q[i].x)ar=mid;
				else al=mid+1;
			}
			if(q[al].x+q[j].x>=q[i].x) al++;
			int ky=n-al+1;
			cout<<ky<<endl;
			for(int k=0;k<i;k++)
			{
				if(ky)q[i].ans=(q[i].ans+C(k,q[i].a)*C(m-2-q[i].a-k,q[i].b-1)*qpow(2,ky)%mo)%mo;
				else if(q[i].b) q[i].ans=C(m-2-q[i].a-k,q[i].b);
			}
		}
//		ll tt=q[l+1].x;
////		if(l+1<=n)
////		{
//			r=l;
//			l=i+1;
//			while(l<r)
//			{
//				int mid=(l+r)/2;
//				if(q[mid].x+tt<q[i].x)
//				{
//					r=mid;
//				}
//				else l=mid+1;
//			}
//			q[i].kb=q[i].b-(l-i);
////		}
//		if(q[l].x*2<=q[i].x) q[i].b--;
	}
	ll tem=0;
	for(int k=1;k<=n;k++)
	{
//		ll tt=0;
//		cout<<q[k].x<<" "<<q[k].a<<" "<<q[k].b<<" "<<q[k].ans<<endl;
		tem+=q[k].ans;
//		if(q[k].b==0)
//		{
//			if(q[k].a<=m-1 && m-1<=q[k].a*2)
//			{
//				tem=(tem+C(m-1-q[k].a,q[k].a)*qpow())
//			}
//		}
//		if(q[k].b>=1)
//		{
//			for(int i=0;i<=q[k].a;i++)
//			{
//	//			cout<<"?0\n";
////				if(m-1-q[k].a-i>=1)tem=(tem+C(i,q[k].a)*C(m-1-q[k].a-i,q[k].b)%mo*qpow(2,n-q[k].a-q[k].b-1)%mo)%mo;
//				
//				if(q[k].kb>=1) tem=(tem+C(i,q[k].a)*C(1,q[k].kb)*C(m-2-q[k].a-i,q[k].b-1)%mo*qpow(2,n-q[k].a-q[k].b-1)%mo)%mo;//*C(1,n-q[k].a-q[k].b-1)
////			cout<<k<<" "<<i<<" "<<tem<<" C"<<i<<","<<q[k].a<<"="<<C(i,q[k].a)<<" C"<<m-1-q[k].a-i<<","<<q[k].b<<"="<<C(m-1-q[k].a-i,q[k].b)<<" 2^"<<n-q[k].a-q[k].b-1<<"="<<qpow(2,n-q[k].a-q[k].b-1)<<endl;
//			}
//		}
	}
	printf("%lld\n",((qpow(2,n)-tem)%mo+mo)%mo);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	t[0]=1,t[1]=1;
	for(int i=2;i<=100000;i++)
	{
		t[i]=t[i-1]*i%mo;
	}
//	csd=re(),T=re();
	cin>>csd>>T;
//	while(T--) baoli();
	while(T--) solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671
*/
ll re()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void wr(ll x)
{
	if(x>9)
	{
		wr(x/10);
	}
	putchar(x%10+'0');
}

