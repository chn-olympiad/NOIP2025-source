#include<bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define fe(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define em emplace_back
#define un unsigned
#define lo(o) (-o&o)
const int N=5e4+5,INF=1e9;
int n,sum[N],a[(int)3e4+5][512*3+5],Q,d[N*3],id[N],t[N],cot,q[N],val[N];
un ll ans[N];
vector<int>R[N],ID[N];
void add(int o,int z)
{
	while(o<=cot) t[o]=max(t[o],z),o+=lo(o);
}
int ask(int o)
{
	int s=-INF;
	while(o) s=max(s,t[o]),o-=lo(o);
	return s;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	fo(i,1,n) scanf("%d",&sum[i]),sum[i]+=sum[i-1];
	int cnt=0;
	scanf("%d",&Q);
	fo(i,1,Q)
	{
		int l,r;
		scanf("%d%d",&l,&r),R[l].em(r),ID[l].em(i),d[++cnt]=l,d[++cnt]=r;
	}
	int x=0;
	sort(d+1,d+cnt+1);
	fo(i,1,cnt) if(d[i]!=x)
	{
		if(x+1!=d[i])
		{
			++cot;
			fo(j,x+1,d[i]-1) id[j]=cot;
		}
		x=d[i],id[x]=++cot;
	}
	fo(i,1,n) fo(j,1,cot) a[i][j]=-INF;
	fo(i,1,n)
	{
		int head=1,tail=0;
		fo(j,1,n)
		{
			if(j<=n-i+1)
			{
				int z=sum[j+i-1]-sum[j-1];
				while(head<=tail&&val[tail]<z) --tail;
				q[++tail]=j+i-1,val[tail]=z;
			}
			while(q[head]<j) ++head;
			a[j][id[i]]=max(a[j][id[i]],val[head]);
		}
	}
	fo(i,1,n)
	{
		fo(j,1,cot) t[j]=-INF;
		fe(j,cot,1)
		{
			add(j,a[i][j]);
			fo(k,0,(int)R[j].size()-1) ans[ID[j][k]]^=i*(un ll)ask(R[j][k]);
		}
	}
	fo(i,1,Q) printf("%llu\n",ans[i]);
	return 0;
}
