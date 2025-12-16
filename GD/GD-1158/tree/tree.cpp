#include<bits/stdc++.h>
using namespace std;
vector<vector<long long> > e(8005),g(8005),h(8005);
long long T,n,m,a[8005],s[8005],cnt[8005],maxx[8005],ans,sz[8005],ckx;
struct edge{
	long long x,id;
}k[8005];
void dfs1(long long x,long long fa){
	sz[x]=1;
	for(long long i=0;i<e[x].size();i++){
		long long to=e[x][i];
		if(to==fa)continue;
		dfs1(to,x);
		sz[x]+=sz[to];
	}
}
void dfs(long long x,long long fa){
	for(long long i=0;i<g[x].size();i++){
		long long to=g[x][i];
		if(to==fa)continue;
		dfs(to,x);
	}
	if(cnt[x]==0){
		a[x]=maxx[s[x]]+1;
//		cout<<x<<" "<<s[x]<<'\n';
		maxx[s[x]]=a[x];
		ans+=a[x]==0;
	}
	else a[x]=maxx[x]+1,ans+=a[x]+1,maxx[s[x]]=max(maxx[s[x]],a[x]);
}
bool cmp(edge a,edge b){ return a.x>b.x; }
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(cnt,0,sizeof cnt),memset(maxx,-1,sizeof maxx);
		ans=0;
		for(long long i=1;i<=8000;i++)e[i].clear(),g[i].clear(),h[i].clear();
		cin>>n>>m;
		for(long long i=2;i<=n;i++){
			cin>>s[i];
			e[i].push_back(s[i]),e[s[i]].push_back(i),h[s[i]].push_back(i);
			cnt[s[i]]++;
		}
		dfs1(1,0);
		for(long long i=1;i<=n;i++){
			ckx=0;
			for(long long j=0;j<h[i].size();j++){
				k[++ckx].x=sz[h[i][j]],k[ckx].id=h[i][j];
			}
			sort(k+1,k+1+ckx,cmp);
			for(long long j=1;j<=ckx;j++){
				g[i].push_back(k[j].id);
			}
		}
		dfs(1,0);
//		for(long long i=1;i<=n;i++)cout<<a[i]<<" \n"[i==n];
		cout<<ans<<'\n';
	}
}
