#include<bits/stdc++.h>
using namespace std;
using LL=long long;
const int N=8e3+5;
int t,n,m,p[N],mx[N],k[N];
LL res,ans;
vector<int>e[N];
bitset<N>b0;
void dfs(int u)
{
	mx[u]=mx[p[u]]-1;
	for(int v:e[u])
		dfs(v);
}
bitset<N>dfss(int u)
{
	bitset<N>bb;
	bb|=b0;
	bb[k[u]]=0;
	for(int v:e[u])
		bb&=dfss(v);
	res+=bb._Find_first();
	return bb;
}
LL ch()
{
	res=0;
	dfss(1);
	return res;
}
void dfs1(int u)
{
	if(!u)
	{
		ans=max(ans,ch());
		return;
	}
	int mn=0;
	for(int v:e[u])
		mn=max(mn,k[v]+1);
	for(int i=mn;i<=mx[u];i++)
	{
		k[u]=i;
		dfs1(u-1);
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=0;i<=8000;i++)
		b0[i]=1;
	while(t--)
	{
		cin>>n>>m;
		mx[0]=n;
		for(int i=1;i<=n;i++)
            e[i].clear();
		for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            e[p[i]].push_back(i);
        }
		dfs(1);
		ans=0;
		dfs1(n);
		cout<<ans;
	}
	return 0;
}
