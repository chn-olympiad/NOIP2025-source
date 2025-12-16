#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ull;
bool sst;
const int N=5e4+10,B=98;
const LL INF=1e18;
int n,q,ll,rr,id,al=1;
int a[N],L[N],R[N],qe[N],cc[N];
LL s[N],b[N],sq[N],tr[N][1030],ans[N];
bool eed;
void upd(LL &x,LL y)
{
	x=max(x,y);
}
LL build(int p=1,int l=0,int r=al-1)
{
	if (l==r) return tr[id][l+al];
	int mid=l+r>>1;
	tr[id][p]=max(build(p<<1,l,mid),build(p<<1|1,mid+1,r));
	return tr[id][p];
}
LL ask(int lq,int rq,int p=1,int l=0,int r=al-1)
{
//	cerr<<lq<<" "<<rq<<" "<<p<<" "<<l<<" "<<r<<endl;
	if (l==r) return tr[id][l+al];
	if (lq<=l&&r<=rq) return tr[id][p];
//	if (lq<=l&&r<=rq) return cerr<<p<<" "<<l<<' '<<r<<" "<<tr[id][p]<<endl,tr[id][p];
	int mid=l+r>>1;
	if (rq<=mid) return ask(lq,rq,p<<1,l,mid);
	if (lq>mid) return ask(lq,rq,p<<1|1,mid+1,r);
	return max(ask(lq,rq,p<<1,l,mid),ask(lq,rq,p<<1|1,mid+1,r));
}
int main()
{
	cerr<<fabs(&eed-&sst)/1024/1024<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	while (B*al<n) al<<=1;
//	cerr<<al+n/B<<endl;
//	return 0;
	for (int i=1;i<=n;i++) scanf("%d",a+i),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	rr=1,ll=n;
	for (int i=1;i<=q;i++) scanf("%d%d",L+i,R+i),cc[L[i]]++,cc[R[i]+1]--,ll=min(ll,L[i]),rr=max(rr,R[i]);
	for (int i=1;i<=n;i++) cc[i]+=cc[i-1];
	memset(tr,0xcf,sizeof tr);
	for (int j=1;j<=n;j+=B)
	{
		id=j/B;
		for (int ln=j;ln<j+B&&ln<=n;ln++)
		{
			if (!cc[ln]) continue;
			for (int i=ln;i<=n;i++)
				b[i]=s[i]-s[i-ln];
			int l,r;
			l=r=1;
			for (int i=1;i<=n;i++)
			{
				while (l<r&&qe[l]<i) l++;
				int to=i+ln-1;
				if (to<=n)
				{
					LL nm=b[to];
					while (l<r&&sq[r-1]<=nm) r--;
					sq[r]=nm;
					qe[r++]=to;
				}
				upd(tr[i][j/B+al],sq[l]);
//				if (i==1&&23<j/B&&j/B<61) cerr<<j/B<<" "<<tr[i][j/B+al]<<endl;
			}
		}
	}
	for (int i=1;i<=n;i++)
		id=i,build();
	for (int j=1;j<=q;j++)
	{
		int li,ri;
		li=(L[j]-1)/B,ri=(R[j]-1)/B;
		fill(ans+1,ans+n+1,-INF);
//		cerr<<L[j]<<" "<<R[j]<<" "<<li<<" "<<ri<<endl;
//		if (1)
		if (li==ri)
		{
			for (int ln=L[j];ln<=R[j];ln++)
			{
				for (int i=ln;i<=n;i++)
					b[i]=s[i]-s[i-ln];
				int l,r;
				l=r=1;
				for (int i=1;i<=n;i++)
				{
					while (l<r&&qe[l]<i) l++;
					int to=i+ln-1;
					LL nm=b[to];
					if (to<=n)
					{
						while (l<r&&sq[r-1]<=nm) r--;
						sq[r]=nm;
						qe[r++]=to;
					}
					upd(ans[i],sq[l]);
				}
			}
		}
		else
		{
			for (int ln=L[j];ln<=B*(li+1);ln++)
			{
				for (int i=ln;i<=n;i++)
					b[i]=s[i]-s[i-ln];
				int l,r;
				l=r=1;
				for (int i=1;i<=n;i++)
				{
					while (l<r&&qe[l]<i) l++;
					int to=i+ln-1;
					LL nm=b[to];
					if (to<=n)
					{
						while (l<r&&sq[r-1]<=nm) r--;
						sq[r]=nm;
						qe[r++]=to;
					}
					upd(ans[i],sq[l]);
				}
			}
			for (int ln=ri*B+1;ln<=R[j];ln++)
			{
				for (int i=ln;i<=n;i++)
					b[i]=s[i]-s[i-ln];
				int l,r;
				l=r=1;
				for (int i=1;i<=n;i++)
				{
					while (l<r&&qe[l]<i) l++;
					int to=i+ln-1;
					LL nm=b[to];
					if (to<=n)
					{
						while (l<r&&sq[r-1]<=nm) r--;
						sq[r]=nm;
						qe[r++]=to;
					}
					upd(ans[i],sq[l]);
				}
			}
			for (int i=1;i<=n;i++)
				if (li+1<=ri-1)
					id=i,upd(ans[i],ask(li+1,ri-1));
		}
		ull res=0;
		for (int i=1;i<=n;i++) res^=ans[i]*i;
		printf("%llu\n",res);
	}
	return 0;
}
