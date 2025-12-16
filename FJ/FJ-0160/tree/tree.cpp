#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,p[8005],siz[8005],hson[8005],dep[8005],hh=1e18;
vector<vector<int>> tr;
void dfs(int u,int h){
	dep[u]=h;
	siz[u]=1;
	if(tr[u].size()==0) hh=min(hh,h);
	for(int v:tr[u]){
		dfs(v,h+1);
		siz[u]+=siz[v];
		if(siz[hson[u]]<siz[v]) hson[u]=v;
	}
}
int dfs2(int u,int h,int lim){
	int res=0,tmp=0;
	if(h>=lim){
		int res=0;
		for(int i=u;i;i=hson[i]){
			res+=siz[i];
		}
		return res;
	}
	for(int v:tr[u]){
		res+=dfs2(v,h+1,lim);
		tmp=max(tmp,siz[v]);
	}
	return res+tmp+1; 
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		memset(p,0,sizeof p);
		memset(siz,0,sizeof siz);
		memset(hson,0,sizeof hson);
		memset(dep,0,sizeof dep);
		hh=0;
		int ans=0;
		vector<vector<int>>().swap(tr);
		tr.resize(8005);
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i],tr[p[i]].push_back(i);
		dfs(1,1);
		for(int i=1;i;i=hson[i]){
			ans+=siz[i];
		}
		int res=0,tmp=0;
		for(int v:tr[1]){
			for(int i=v;i;i=hson[i]){
				res+=siz[i];
			}
			tmp=max(siz[v],tmp);
		}
		res+=tmp+1;
		ans=max(ans,res);
		for(int i=1;i<=hh;i++) ans=max(ans,dfs2(1,1,i));
		cout<<ans<<"\n";
	}
	return 0;
} 
