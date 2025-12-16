#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[50100];
struct query
{
	int l,r,id;
	unsigned long long ans;
	bool operator <(const query t)const
	{
		return l<t.l||(l==t.l&&r<t.r);
	}
}e[50100];
struct event
{
	int p,id;
	bool operator <(const event t)const
	{
		return p<t.p;
	}
}f[101010];
struct sgt
{
	//query_max
	int v[201000];
};
signed main()
{
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],a[i]+=a[i-1];
	for(int i=1;i<=q;i++)
	{
		e[i].id=i;
		cin>>e[i].l>>e[i].r;
		f[i*2-1].p=e[i].l-1;f[i*2].p=e[i].r;
		f[i*2-1].id=f[i*2].id=i;
	}
	sort(f+1,f+1+2*n);
	for(int p=1;p<=2*q;p++)
	{
		
	}
	return 0;
}
