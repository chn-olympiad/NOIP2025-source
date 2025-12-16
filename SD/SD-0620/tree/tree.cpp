//#include <cstdio>
//#include <cstring>
//#include <algorithm>
//#include <vector>
//typedef unsigned long long ull;
//typedef long long ll;
//const ull N=8010;
//ull T,n,m,sz[N],fa[N],hsn[N],ans,w[N];
//ull dfn[N],idfn[N];
//std::vector<ull> sn[N];
//ull c[N];
//ull gmex()
//{
//	for(ull i(0);;++i) if(!c[i]) return i;
//}
//int main()
//{
////	freopen("tree.in","r",stdin);
////	freopen("tree.out","w",stdout);
//	scanf("%llu",&T);
//	while(T--)
//	{
//		scanf("%llu%llu",&n,&m);ans=0;
//		for(ull i(0);i<=n;++i) sz[i]=1,hsn[i]=dfn[i]=0,sn[i].resize(0);
//		for(ull i(2);i<=n;++i) scanf("%llu",&fa[i]),sn[fa[i]].push_back(i);
//		for(ull i(n);i;--i) sz[fa[i]]+=sz[i];
//		sz[0]=0;
//		for(ull i(n);i;--i) if(sz[i]>sz[hsn[fa[i]]]) hsn[fa[i]]=i;
//		hsn[0]=0;
//		dfn[1]=1;
//		for(ull u(1);u<=n;++u)
//		{
//			printf("%llu ",dfn[u]);
//			if(!hsn[u]) continue;
//			ull t=dfn[u]+1;
//			dfn[hsn[u]]=t,idfn[t]=hsn[u],t+=sz[hsn[u]];
//			for(ull v:sn[u]) if(v!=hsn[u]) dfn[v]=t,idfn[t]=v,t+=sz[v];
//		}
//		for(ull i(n);i;--i)
//		{
//			ull u=idfn[i];
//			if(!hsn[u])
//			{
//				w[u]=0,++ans;
//				continue;
//			}
//			for(ull j(dfn[hsn[u]]+sz[hsn[u]]);j<dfn[u]+sz[u];++j) ++c[w[idfn[j]]];
//			w[u]=gmex();
//			printf("%llu:%llu\n",u,w[u]);
//			++c[w[u]];
//			ans+=gmex();
//			if(u!=hsn[fa[u]]) for(ull j(dfn[u]);j<dfn[u]+sz[u];++j) --c[w[idfn[j]]];
//		}
//		printf("%llu\n",ans);
//	}
//	return 0;
//}
///*
//sum{0<=j} sum{1<=i<=n} [[0,j] all appeared in sub_i]
//
//1 5 2 1 1 2 2
//
//sum{1<=i<=n} sz_i=sum{1<=i<=n} d_i+1=O(nm)
//O(nm)=O(sum sz)
//w_i=mex{v in sub_i/{i}} w_v
//segment tree merge O(nlog)
//DSU on tree O(log n sum_heavyroot sz)=O(log n sum{1<=i<=n} log m)
//*/

#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
typedef unsigned long long ull;
typedef long long ll;
// 0<=w_i<n
const ull N=8010;
ull T,n,m,fa[N],ans,w[N];
std::vector<ull> sn[N];
ull c[N];
ull gmex()
{
	for(ull i(0);;++i) if(!c[i]) return i;
}
void upd(ull u,ull ccc)
{
	c[w[u]]+=ccc;
	for(ull v:sn[u])
	{
		upd(v,ccc);
	}
}
ull res;
void cnt(ull u)
{
	for(ull v:sn[u])
	{
		cnt(v);
	}
	upd(u,1);
	res+=gmex();
	upd(u,-1);
}
void dfs(ull p)
{
	if(p>n)
	{
		res=0;
		cnt(1);
		ans=std::max(ans,res);
		return ;
	}
	for(w[p]=0;w[p]<n;++w[p])
	{
		dfs(p+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%llu",&T);
	while(T--)
	{
		scanf("%llu%llu",&n,&m);ans=0;
		for(ull i(1);i<=n;++i) sn[i].resize(0);
		for(ull i(2);i<=n;++i) scanf("%llu",&fa[i]),sn[fa[i]].push_back(i);
		dfs(1);
		printf("%llu\n",ans);
	}
	return 0;
}
