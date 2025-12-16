#include<bits/stdc++.h>
using namespace std;
int t,n,m,fath[8010],depth[8010],siz[8010],fscnt,tl[8010],ans,cnt[8010];
struct fss{
	int p,siz;
}fs[8010];
struct zzp{
	int ans,sum;
};
struct node{
	struct edge{
		int v,nx;
	}e[8010];
	int head[8010],cnte;
	inline void clr()
	{
		cnte=0;
		for(int i=1;i<=8000;i++)head[i]=0;
	}
	inline void add(int u,int v)
	{
		e[++cnte].v=v;
		e[cnte].nx=head[u];
		head[u]=cnte;
		return;
	}
}ipu,srted;
inline bool cmp(fss n1,fss n2)
{
	return n1.siz<n2.siz;
}
void dfs1(int p)
{
	siz[p]=1;
	for(int i=ipu.head[p];i;i=ipu.e[i].nx)
	{
		depth[ipu.e[i].v]=depth[p]+1;
		dfs1(ipu.e[i].v);
		siz[p]+=siz[ipu.e[i].v];
	}
	return;
}
zzp jumpse(int p)
{
	zzp ret;ret.ans=10000,ret.sum=0;
	int svdp=p;
	while(p)
	{
		++cnt[tl[p]];
		if(cnt[tl[p]]>ret.sum)ret.sum=cnt[tl[p]];
		if(cnt[tl[p]]==ret.sum)ret.ans=min(ret.ans,tl[p]);
		p=fath[p];
	}
	while(svdp)--cnt[tl[svdp]],svdp=fath[svdp];
	return ret;
}
void jumpcg(int p,int c)
{
	while(p)
	{
		if(tl[p]==c)
			++tl[p];
		p=fath[p];
	}
}
void dfs2(int p)
{
	for(int i=srted.head[p];i;i=srted.e[i].nx)
		dfs2(srted.e[i].v);
	zzp ret=jumpse(p);
	ans+=ret.sum;
	jumpcg(p,ret.ans);
	return;
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;ans=0;
		ipu.clr();srted.clr();
		for(int i=1;i<=n;i++)tl[i]=0;
		for(int i=2;i<=n;i++)cin>>fath[i],ipu.add(fath[i],i);
		dfs1(1);
		for(int i=1;i<=n;i++)
		{
			fscnt=0;
			for(int j=ipu.head[i];j;j=ipu.e[j].nx)
				++fscnt,fs[fscnt].p=ipu.e[j].v,fs[fscnt].siz=siz[ipu.e[j].v];
			sort(fs+1,fs+fscnt+1,cmp);
			for(int j=1;j<=fscnt;j++)srted.add(i,fs[j].p);
		}
		dfs2(1);
		cout<<ans<<'\n';
	}
	return 0;
}
