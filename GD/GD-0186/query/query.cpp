#include<bits/stdc++.h>
using namespace std;
const int N=2001;
const int inf=2147483647;
int tr[2][N][4*N],tag[2][N][4*N],n,a[N],s[N],q;
void downtag(int op,int i,int x,int l,int r)
{
	if(l!=r)
	{
		tag[op][i][x*2]=max(tag[op][i][x*2],tag[op][i][x]);
		tag[op][i][x*2+1]=max(tag[op][i][x*2+1],tag[op][i][x]);
	}
	tr[op][i][x]=max(tr[op][i][x],tag[op][i][x]);
	tag[op][i][x]=-inf;
}
void change(int op,int i,int x,int l,int r,int L,int R,int a)
{
	if(tag[op][i][x]!=-inf) downtag(op,i,x,l,r);
	if(r<L||R<l) return;
	if(L<=l&&r<=R)
	{
		tag[op][i][x]=a;
		downtag(op,i,x,l,r);
		return ;
	}
	int mid=(l+r)/2;
	change(op,i,x*2,l,mid,L,R,a);
	change(op,i,x*2+1,mid+1,r,L,R,a);
	if(tag[op][i][x*2]!=-inf) downtag(op,i,x*2,l,mid);
	if(tag[op][i][x*2+1]!=-inf) downtag(op,i,x*2+1,mid+1,r);
	tr[op][i][x]=max(tr[op][i][x*2],tr[op][i][x*2+1]);
}
int query(int op,int i,int x,int l,int r,int L,int R)
{
	if(tag[op][i][x]!=-inf) downtag(op,i,x,l,r);
	if(r<L||R<l) return -inf;
	if(L<=l&&r<=R) return tr[op][i][x];
	int mid=(l+r)/2;
	return max(query(op,i,x*2,l,mid,L,R),query(op,i,x*2+1,mid+1,r,L,R));
}
void maketree(int op,int i,int x,int l,int r)
{
	tag[op][i][x]=tr[op][i][x]=-inf;
	if(l==r) return ;
	int mid=(l+r)/2;
	maketree(op,i,x*2,l,mid);
	maketree(op,i,x*2+1,mid+1,r);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
		maketree(0,i,1,1,n),maketree(1,i,1,1,n);
	for(int len=1;len<=n;len++)
		for(int i=1;i+len-1<=n;i++)
			change(0,len,1,1,n,i,i+len-1,s[i+len-1]-s[i-1]);
	for(int i=1;i<=n;i++)
		for(int len=1;len<=n;len++)
			change(1,i,1,1,n,len,len,query(0,len,1,1,n,i,i));
	scanf("%lld",&q);
	while(q--)
	{
		int l,r;
		scanf("%lld%lld",&l,&r);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++)
		{
			unsigned long long u=1ll*i*query(1,i,1,1,n,l,r);
			ans=ans^u;
		}
		printf("%llu\n",ans);
	}
	return 0;
} 
