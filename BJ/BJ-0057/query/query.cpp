#include<stdio.h>
#include<string.h>
#include<algorithm>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
void chkmx(LL &x,LL y) {x<y?x=y:1;}
const int NR=5e4+5;
int q[NR];
int a[NR];
LL s[NR];
LL st[20][NR];
LL mn[20][NR];
LL quemn(int l,int r)
{
	int t=__lg(r-l+1);
	return min(mn[t][l],mn[t][r-(1<<t)+1]);
}
void change(int l,int r,LL x)
{
	//printf("%d %d %lld\n",l,r,x);
	int t=__lg(r-l+1);
	chkmx(st[t][l],x),chkmx(st[t][r-(1<<t)+1],x);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;scanf("%d",&n);
	for(int i=1;i<=n;++i) scanf("%d",a+i),s[i]=s[i-1]+a[i],mn[0][i]=s[i];
	for(int i=1;i<20;++i)
		for(int j=0;j+(1<<i)-1<=n;++j)
		{
			mn[i][j]=min(mn[i-1][j],mn[i-1][j+(1<<i-1)]);
		}
	int Q;scanf("%d",&Q);
	while(Q--)
	{
		memset(st,0xc0,sizeof(st));
		int L,R;scanf("%d%d",&L,&R);
		int ql=1,qr=0;
		int nw=0;
		for(int i=L;i<=R;++i)
		{
			while(ql<=qr&&s[q[qr]]<=s[i]) --qr;
			q[++qr]=i;
		}
		nw=R;
		//printf("%d\n",q[ql]);
		for(int i=1;i+L-1<=n;++i)
		{
			if(ql<=qr&&q[ql]-i+1<L)
			{
				++ql;
				if(ql<=qr)
				{
					int x=q[ql];
					int ll=max(1,x-R+1),rr=i;
					LL t=quemn(ll-1,rr-1);
					change(q[ql-1]+1,x,s[x]-t);
				}
			}
			while(nw<n&&nw<i+R-1)
			{
				++nw;
				while(ql<=qr&&s[q[qr]]<=s[nw])
				{
					int x=q[qr];
					int ll=x-R+1,rr=i;
					ll<1?ll=1:1;
					LL t=quemn(ll-1,rr-1);
					if(ql<qr) change(q[qr-1]+1,x,s[x]-t);
					--qr;
				}
				q[++qr]=nw;
			}
			change(i,q[ql],s[q[ql]]-s[i-1]);
		}
		for(int i=19;i>=1;--i)
		{
			for(int j=1;j+(1<<i)-1<=n;++j)
			{
				chkmx(st[i-1][j],st[i][j]);
				chkmx(st[i-1][j+(1<<i-1)],st[i][j]);
			}
		}
		///for(int i=1;i<=n;++i) printf("%lld ",st[0][i]);
		//puts("");
		ULL ans=0;
		for(int i=1;i<=n;++i)
		{
			ans^=(ULL)st[0][i]*i;
		}
		printf("%llu\n",ans);
	}
	return 0;
}