#include <bits/stdc++.h>
using namespace std;
const int MAXN=5e4+10;
int n,q;
int a[MAXN];
long long pre[MAXN];
long long tre[MAXN<<2];
void build(int id,int l,int r)
{
	if(l==r)
	{
		tre[id]=pre[l];
		return;
	}
	int mid=(l+r)>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
	tre[id]=max(tre[id<<1],tre[id<<1|1]);
}
long long query(int id,int l,int r,int x,int y)
{
	if(x>y) return -5e9;
	if(l>=x&&r<=y) return tre[id];
	int mid=(l+r)>>1; long long res=-5e9;
	if(mid>=x) res=query(id<<1,l,mid,x,y);
	if(mid<y) res=max(res,query(id<<1|1,mid+1,r,x,y));
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	build(1,1,n);
	scanf("%d",&q);
	while(q--)
	{
		int l,r; scanf("%d%d",&l,&r);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			long long ki=-5e9;
			for(int j=min(i-1,n-l);j>=max(i-r,0);j--)
				ki=max(ki,query(1,1,n,max(i,j+l),min(j+r,n))-pre[j]);
			unsigned long long x=i*ki;
			ans^=x;
		}
		cout<<ans<<endl;
	}
	return 0;
}
