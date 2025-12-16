#include<bits/stdc++.h>
using namespace std;

const int maxn=8e3+10;
int t,n,m,fa[maxn],a[maxn],sz[maxn],dep[maxn],id[maxn],cnt[maxn],ha0[maxn],vis[maxn],maxdep[maxn];
vector<int> son[maxn];
vector<int> sx;

bool cmp(int a,int b){
	return a>b;
}

bool cmp1(int a,int b){
	if(maxdep[a]==maxdep[b]) return sz[a]>sz[b];
	else return maxdep[a]>maxdep[b];
}

bool cmp2(int a,int b){
	if(dep[a]==dep[b]) return id[a]<id[b];
	else return dep[a]>dep[b];
}

void dfs(int x){
	sz[x]=1;
	maxdep[x]=dep[x];
	for(auto v:son[x]){
		dep[v]=dep[x]+1;
		dfs(v);
		sz[x]+=sz[v];
		maxdep[x]=max(maxdep[x],maxdep[v]);
	}
}

//void dfs2(int x){
//	map<int,int> ssz;
//	vector<int> q;
//	for(auto v:son[x]) ssz[sz[v]]=v,q.push_back(sz[v]);
//	sort(q.begin(),q.end(),cmp);
//	for(auto v:q){
//		int vv=ssz[v];
//		//cout<<x<<" "<<vv<<"\n";
//		cnt[dep[vv]]++;
//		id[vv]=cnt[dep[vv]];
//		dfs2(vv);
//	}
//}

void dfs3(int x){
	vis[x]=1;
	vector<int> q;
	for(auto v:son[x]) q.push_back(v);
	sort(q.begin(),q.end(),cmp1);
	for(auto v:q){
		if(vis[v]) continue;
		//cout<<x<<" "<<v<<"\n";
		dfs3(v);
	}
	sx.push_back(x);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(ha0,0,sizeof(ha0));
		memset(vis,0,sizeof(vis));
		memset(dep,0,sizeof(dep));
		sx.clear();
		cin>>n>>m;
		for(int i=1;i<=n;i++) son[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		if(m==2){
			cout<<n+1<<"\n";
		}
		else{
			dep[1]=0;
			dfs(1);
			//dfs2(1);
	//		for(int i=1;i<=n;i++) cout<<id[i]<<" ";
	//		cout<<"\n";
	//		for(int i=1;i<=n;i++) sx.push_back(i);
	//		sort(sx.begin(),sx.end(),cmp2);
			dfs3(1);
	//		for(auto v:sx) cout<<v<<" ";
	//		cout<<"\n";
			int v0=sx[0];
			int cnt0=0;
			int ans=0;
			while(v0>0){
				a[v0]=cnt0;
				ha0[v0]=1;
				cnt0++;
				ans+=cnt0;
				v0=fa[v0];
			}
			//cout<<ans<<"\n";
	//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	//		cout<<"\n";
			vis[sx[0]]=1;
			for(int i=1;i<n;i++){
				int x=sx[i];
				if(a[x]) continue;
				int u=x;
				while(a[fa[u]]==0) u=fa[u];
				int len1=dep[x]-dep[u]+1;
				int u1=fa[u];
				while(!ha0[u1]&&(a[fa[u1]]-a[u1]==1)) u1=fa[u1];
				int u2=u1;
				while(a[fa[u2]]-a[u2]==1) u2=fa[u2];
				//cout<<x<<" "<<u<<" "<<u1<<" "<<u2<<"\n";
				int len2=dep[u1]-dep[u2]+1;
				//cout<<len1<<" "<<len2<<"\n";
				if((len1*(len1+1)/2)>len2*len1||!ha0[u1]){
					ans+=(len1*(len1+1)/2);
					int cnt1=0;
					for(int j=1;j<=len1;j++){
						a[x]=cnt1;
						ha0[x]=1;
						cnt1++;
						x=fa[x];
					}
				}
				else{
					ans+=(len2*len1);
					int now=a[fa[u]];
					while(x!=u2){
						a[x]=now;
						now++;
						x=fa[x];
					}
					a[x]=now;
				}
	//			for(int j=1;j<=n;j++) cout<<a[j]<<" ";
	//			cout<<"\n";
	//			cout<<ans<<"\n";
			}
			cout<<ans<<"\n";
		}
	}
}

//why????????????????
