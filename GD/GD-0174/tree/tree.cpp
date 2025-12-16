#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8e3+5;
int n,m;
vector<int> e[N];
int g[N],f[N];
int val[N],ans,sz[N],dfn[N],trk[N],ct;
void init(){
	for(int i=1;i<=n;i++){
		e[i].clear();
		g[i]=f[i]=0;
		sz[i]=trk[i]=0;
	}
	ct=ans=0;
}
void dfs(int pos,int fa)
{
	ll tot=0;
	int sz=0,mx=0;
	for(auto v:e[pos])
	{
		if(v==fa) continue;
		dfs(v,pos);
		tot+=f[v];
		mx=max(mx,g[v]);
		sz++;
	}
	if(sz!=0){
		g[pos]=mx+sz;
		f[pos]=g[pos]+tot+1;
	}
}
void dfs3(int pos,int fa){
	sz[pos]=1;
	dfn[pos]=++ct,trk[ct]=pos;
	for(auto v:e[pos])
	{
		if(v==fa) continue;
		dfs3(v,pos);
		sz[pos]+=sz[v];
	}
}
int b[N];
void dfs2(int pos){
	if(pos==n+1){
		int res=0;
		for(int i=1;i<=n;i++)
		{
			int now=0;
			for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++)
				b[++now]=val[trk[j]];
			sort(b+1,b+now+1);
			now=unique(b+1,b+now+1)-b-1;
			if(b[1]==0){
				ll xx=now;
				for(int j=2;j<=now;j++){
					if(b[j]!=b[j-1]+1){
						xx=j-1;
						break;
					}
				}
				res+=xx;
			}
		}
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;i++){
		val[pos]=i;
		dfs2(pos+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int Tst;
	cin>>Tst;
	while(Tst--)
	{
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++)
		{
			int fa;
			cin>>fa;
			e[fa].push_back(i);
		}
		if(n<=7){
			dfs3(1,0);
			dfs2(1);
			cout<<ans<<"\n";
		}
		else{
			dfs(1,0);
			cout<<f[1]+1<<"\n";
		}
	}
	return 0;
}
