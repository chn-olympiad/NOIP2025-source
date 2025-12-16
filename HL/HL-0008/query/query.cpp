#include<bits/stdc++.h>
using namespace std;
struct aaa{
	long long l,r,ans;
}tr[200001];
long long n,a[400001],q,L,R;
unsigned long long ans;
void build(long long id,long long l,long long r)
{
	tr[id].l=l,tr[id].r=r,tr[id].ans=-1e11;
	if(l==r)
	return;
	build(id*2,l,(l+r)/2);
	build(id*2+1,(l+r)/2+1,r);
	return;
}
void pd(long long id)
{
	tr[2*id].ans=max(tr[2*id].ans,tr[id].ans);
	tr[2*id+1].ans=max(tr[2*id+1].ans,tr[id].ans);
	return;
}
void jia(long long id,long long L,long long R,long long k)
{
	if(tr[id].l>=L&&tr[id].r<=R)
	{
		tr[id].ans=max(tr[id].ans,k);
		return;
	}
	pd(id);
	if(tr[id*2].r>=L)
	jia(2*id,L,R,k);
	if(tr[id*2+1].l<=R)
	jia(2*id+1,L,R,k);
	return;
}
long long qiu(long long id,long long L)
{
	if(tr[id].l==L&&tr[id].r==L)
	{
		return tr[id].ans;
	}
	pd(id);
	if(tr[id*2].r>=L)
	return qiu(2*id,L);
	return qiu(2*id+1,L);
}
int main()
{
 	freopen("query.in","r",stdin);
 	freopen("query.out","w",stdout);
 	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--)
	{
		ans=0;
		build(1,1,n);
		cin>>L>>R;
		for(int i=1;i<=n-L+1;i++)
		{
			for(int k=L;k<=R;k++)
			{
				if(i+k-1>n)
				break;
				jia(1,i,i+k-1,a[i+k-1]-a[i-1]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			unsigned long long p=i*qiu(1,i);
			ans^=p;
		}
		cout<<ans<<"\n";
	}
 	return 0;
}
