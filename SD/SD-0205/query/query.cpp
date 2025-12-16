#include <bits/stdc++.h>
using namespace std;
using llt=long long;
using ull=unsigned long long;
const int maxn=5e4+5;
int n,q;
llt a[maxn],pre[maxn],v[maxn],nt[maxn*4];
ull ans;
//struct node
//{
//	llt mx,tg;
//};
//#define ls (x<<1)
//#define rs (ls|1)
//void pushup(int x)
//{
//	nt[x].mx=max(nt[ls].mx,nt[rs].mx);
//}
//void mdy(int x,llt w)
//{
//	if(nt[x].mx<w)
//	{
//		nt[x].mx=w;
//		nt[x].tag=w;
//	}
//}
//void pushdown(int x)
//{
//	if()
//}
//void upd(int x,int l,int r,int L,int R,int w)
//{
//	if(l>R||r<L) return;
//	if(L<=l&&r<=R)
//	{
//		nt[x].mx=-1e18;
//		nt[x].tg=0;
//		return;
//	}
//}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
//	for(int i=1;i<=n;i++)
//	{
//		llt sum=0;
//		for(int len=1;len<=n;len++)
//		{
//			sum=pre[i+len-1]-pre[i-1];
//			for(int j=i;j<=i+len-1;j++) v[j][len]=max(v[j][len],sum);
//		}
//	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++) v[i]=-1e18;
		for(int i=1;i<=n;i++)
		{
			llt sum=0;
			for(int len=l;len<=r;len++)
			{
				sum=pre[i+len-1]-pre[i-1];
				for(int j=i;j<=i+len-1;j++) v[j]=max(v[j],sum);
			}
		}
		for(int i=1;i<=n;i++)
		{
			ans=ans^((ull)v[i]*i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
