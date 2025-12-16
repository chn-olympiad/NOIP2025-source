#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n, q, ans;
const int N=5e4+1;
const int mod=pow(2, 64);
int a[N];
struct Segtree
{
	ll d[N<<2];
	void build(int num, int l, int r)
	{
		if(l==r)
		{
			d[num]=a[l];
			return;
		}
		int mid=(l+r)>>1;
		build(num*2, l, mid), build(num*2+1, mid+1, r);
		d[num]=d[num*2]+d[num*2+1];
		return;
	}
	int getsum(int num, int nl, int nr, int tl, int tr)
	{
		if(nl>=tl&&nr<=tr)
			return d[num];
		int mid=(nl+nr)>>1;
		ll sum=0;
		if(tl<=mid)
			sum+=getsum(num*2, nl, mid, tl, tr);
		if(tr>mid)
			sum+=getsum(num*2+1, mid+1, nr, tl, tr);
		return sum;
	}
}St;
int fun(int len, int i)
{
	int Max=-1;
	for(int i=1;i+len<=n;i++)
		for(int j=i+1;j<=i+len;j++)
			Max=max(Max, St.getsum(1, 1, n, i, j));
	return Max;
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	St.build(1, 1, n);
	cin>>q;
	while(q--)
	{
		int Max=-1, L, R;
		cin>>L>>R;
		for(int i=1, k=-1;i<=n;i++)
		{
			for(int len=L;len<=R;len++)
				k=max(k, fun(len, i));
			if(i==1)
				ans=(i*k)%mod;
			else
				ans=ans^((i*k)%mod);
		}
		cout<<Max<<endl;
	}
	return 0;
}
