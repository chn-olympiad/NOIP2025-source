#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define ls p<<1
#define rs (p<<1)|1
const int N=3005;
int n,a[N],tr[N<<2][N],lt[N<<2][N],q;
void change(int p,int l,int r,int x,int y,int s,int k)
{
	if(x<=l&&r<=y) return tr[p][k]=max(tr[p][k],s),lt[p][k]=max(lt[p][k],s),void();
	if(lt[p][k]!=tr[0][k]) tr[ls][k]=max(tr[ls][k],lt[p][k]),tr[rs][k]=max(tr[rs][k],lt[p][k]),lt[ls][k]=max(lt[ls][k],lt[p][k]),lt[rs][k]=max(lt[rs][k],lt[p][k]),lt[p][k]=tr[0][k]; 
	int mid=(l+r)>>1;
	if(x<=mid) change(ls,l,mid,x,y,s,k);
	if(y>mid) change(rs,mid+1,r,x,y,s,k);
	tr[p][k]=max(tr[ls][k],tr[rs][k]);
}
int query(int p,int l,int r,int x,int k)
{
	if(l==r) return tr[p][k];
	if(lt[p][k]!=tr[0][k]) tr[ls][k]=max(tr[ls][k],lt[p][k]),tr[rs][k]=max(tr[rs][k],lt[p][k]),lt[ls][k]=max(lt[ls][k],lt[p][k]),lt[rs][k]=max(lt[rs][k],lt[p][k]),lt[p][k]=tr[0][k]; 
	int mid=(l+r)>>1,res=tr[0][k];
	if(x<=mid) return query(ls,l,mid,x,k);
	return query(rs,mid+1,r,x,k);
} 
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(tr,-63,sizeof tr),memset(lt,-63,sizeof lt);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) 
	{
		int dq=0;
		for(int j=i;j<=n;j++) dq+=a[j],change(1,1,n,i,j,dq,j-i+1);//,cout<<j-i+1<<' '<<i<<' '<<j<<' '<<dq<<endl;
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++)
	{
		int l,r;
		scanf("%lld%lld",&l,&r);
		ull ans=0;
		for(int j=1;j<=n;j++)
		{
			int u=tr[0][0];
			for(int k=l;k<=r;k++) u=max(u,query(1,1,n,j,k));
			u*=j;
//			cout<<u<<endl;
			if(u<0) ans^=(ull)18446744073709551615+u+1;
			else ans^=u;
//			cout<<ans<<endl;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
