#include<bits/stdc++.h>
#define maxl(a,b) (a>b?a:b)
using namespace std;
long long n,f[200005],a[50005],q,L,R,lz[200005];
unsigned long long ans,sum;
void add(int l,int r,int rt,int wz,int sz)
{
	if(lz[rt])
	{
		lz[rt]=0;
		lz[rt*2]=1;
		lz[rt*2+1]=1;
		f[rt*2+1]=-1e18;
		f[rt*2]=-1e18;
	}
	if(l==r)
	{
		f[rt]=maxl(f[rt],sz);
		return ;
	}
	if(wz<=(l+r)/2) add(l,(l+r)/2,rt*2,wz,sz);
	else add((l+r)/2+1,r,rt*2+1,wz,sz);
	f[rt]=maxl(f[rt*2],f[rt*2+1]);
	return ;
}
long long search(int l,int r,int rt,int wz)
{
	if(lz[rt])
	{
		lz[rt]=0;
		lz[rt*2]=1;
		lz[rt*2+1]=1;
		f[rt*2+1]=-1e18;
		f[rt*2]=-1e18;
	}
	if(l>=wz) return f[rt];
	if((l+r)/2>=wz) return max(search(l,(l+r)/2,rt*2,wz),f[rt*2+1]);
	else return search((l+r)/2+1,r,rt*2+1,wz);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	scanf("%lld",&q);
	for(int i=1;i<=q;i++)
	{
		lz[1]=1;
		f[1]=-1e18;
		scanf("%lld%lld",&L,&R);
		ans=0;
		for(int j=1;j<=n;j++)
		{
			for(int k=j+L-1;k<=min(j+R-1,n);k++) add(1,n,1,k,a[k]-a[j-1]);
			sum=(j*search(1,n,1,j));
			ans=ans^sum;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
