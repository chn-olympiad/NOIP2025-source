/*
ntx rp++
zzh rp++
dsy rp++
zxh rp++
ymz rp++
dhf rp++
rzc rp++
*/
#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,fa[N],val[N],ans=-1;
vector<int> e[N],p[N];
int calc(int x)
{
	int res=0;
	for(auto i:e[x]) res+=calc(i);
	vector<int> k;
	for(auto i:p[x]) k.push_back(val[i]);
	k.push_back(val[x]);
	sort(k.begin(),k.end());
	int nw=0;
	for(auto i:k)
	{
		if(i>nw) return res+nw;
		if(i==nw) nw++;
	}
	return res+nw;
}
void dfs(int rt)
{
	if(rt>n) {ans=max(ans,calc(1)); return;}
	for(int i=0;i<=7;++i) val[rt]=i,dfs(rt+1);
}
void dfs0(int x)
{
	for(auto i:e[x])
	{
		dfs0(i);
		for(auto j:p[i]) p[x].push_back(j);
		p[x].push_back(i);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i) e[i].clear(),p[i].clear();
		for(int i=2;i<=n;++i) scanf("%d",&fa[i]),e[fa[i]].push_back(i);
		dfs0(1);
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
