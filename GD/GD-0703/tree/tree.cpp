#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int T,n,m;
int head[N],to[N],ne[N],id;
void add(int x,int y){
	to[++id]=y,ne[id]=head[x],head[x]=id;
}
int ans1,ans2,siz[N],dep[N],maxx,a[N],cnt[N];
vector<int> vc1[N],vc2[N];
void dfs(int u,int fa){
	siz[u]=1,dep[u]=dep[fa]+1;
	for(int i=head[u];i;i=ne[i]){
		int v=to[i];
		dfs(v,u);
		siz[u]+=siz[v];
		if(siz[v]==1) cnt[u]++;
		else vc1[u].push_back(a[v]);
	}
	vc2[dep[u]].push_back(siz[u]);
	if(siz[u]!=1){
		if(cnt[u]==siz[u]-1){
			a[u]=siz[u]-1;
			ans1+=a[u]+1+1;
		}else if(cnt[u]!=0){
			vc1[u].push_back(0);
			vc1[u].push_back(cnt[u]-1);
			sort(vc1[u].begin(),vc1[u].end());
			for(int i=1;i<vc1[u].size();i++){
				if(cnt[u]>vc1[u][i]-vc1[u][i-1]){
					cnt[u]-=(vc1[u][i]-vc1[u][i-1]);
				}else{
					a[u]=cnt[u]+vc1[u][i];
					break;
				}
			}
			ans1+=a[u]+1+1;
		}else{
			for(int i=0;i<=vc1[u].size();i++){
				a[u]=max(a[u],vc1[u][i]+1);
			}
			ans1+=a[u]+1;
		}
	}
}
void init(){
	for(int i=1;i<=n;i++){
		head[i]=siz[i]=dep[i]=a[i]=cnt[i]=0;
		vc1[i].clear();
		vc2[i].clear(); 
	}
	id=ans1=ans2=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		init();
		for(int i=2,x;i<=n;i++){
			cin>>x;
			add(x,i);
		}
		dfs(1,0);
		for(int i=1;i<=m+1;i++){
			maxx=0;
			for(int j=0;j<vc2[i].size();j++){
				maxx=max(maxx,vc2[i][j]);
			}
			ans2+=maxx;
		}
		if(ans1>ans2*2) cout<<ans2<<endl;
		else cout<<max(ans1,ans2)<<endl;
	}
	return 0;
}
