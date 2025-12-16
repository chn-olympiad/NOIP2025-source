#include <bits/stdc++.h>
using namespace std;
const int N=3e3+5;
int n,a[N];
struct node
{
	int tot=1;
	int val[N];
	int minn[4*N];
	void push_up(int x){minn[x]=min(minn[2*x],minn[2*x+1]);};
	void build(int x,int l,int r)
	{
		if(l==r)
		{
			minn[x]=val[l];
			return;
		}
		int mid=(l+r)/2;
		build(2*x,l,mid);
		build(2*x+1,mid+1,r);
		push_up(x);
	}
	int query(int x,int l,int r,int ql,int qr)
	{
		if(l==ql&&r==qr)return minn[x];
		int mid=(l+r)/2;
		if(qr<=mid)return query(2*x,l,mid,ql,qr);
		else if(mid<ql)return query(2*x+1,mid+1,r,ql,qr);
		else return min(query(2*x,l,mid,ql,mid),query(2*x+1,mid+1,r,mid+1,qr));
	}
}tree[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	
	return 0;
}
