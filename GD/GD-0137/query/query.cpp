#include<stdio.h>
using ll=long long;
using ull=unsigned ll;
int n,q,l,r,lg[50005];
ll s[50005],st[50005][17];ull ans;
ll min(ll a,ll b){return a<b?a:b;}
ll max(ll a,ll b){return a>b?a:b;}
ll ask(int l,int r)
{
	if(l>r) return -1e18;
	int len=lg[r-l+1];
	return max(st[l][len],
	st[r-(1<<len)+1][len]);
}
void ptpt(ull stt)
{
	if(!stt) return;
	ptpt(stt/10),printf("%d",(int)(stt%10));
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++)
	scanf("%lld",&s[i]),s[i]+=s[i-1];
	for(int i=1;i<=n;i++) st[i][0]=s[i];
	for(int j=1;j<=16;j++)
	for(int i=1;i+(1<<j)-1<=n;i++)
	st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	scanf("%d",&q);while(q--)
	{
		scanf("%d%d",&l,&r),ans=0;
		for(int ii=1;ii<=n;ii++)
		{
			ll sum=-1e18;
			for(int i=1;i<=ii;i++)
			{
				int lx=max(ii,l+i-1),rx=min(n,r+i-1);
				sum=max(sum,ask(lx,rx)-s[i-1]);
			}
			ull dq=sum;
			ans^=(dq*ii);
		}ptpt(ans);printf("\n");
	}
}
