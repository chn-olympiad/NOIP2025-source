#include<bits/stdc++.h>
using namespace std;
#define int long long
#define bug cout<<"---\n";
const int inf=1e15,mod=998244353;
int T;
int n,m;
struct node{
	int v,nxt;
}e[201000];
int head[1010000],tot;
void add(int x,int y){
	e[++tot]={y,head[x]};
	head[x]=tot;
}
int a[101000],ans,sum;
vector<int>v[101000];
void gtans(int x){
	v[x].clear();
	for(int i=head[x];i;i=e[i].nxt){
		int y=e[i].v;
		gtans(y);
		for(int j=0;j<v[y].size();j++){
			
			v[x].push_back(v[y][j]);
		}
	}v[x].push_back(a[x]);
	int mexx=0;
	sort(v[x].begin(),v[x].end());
	for(int i=0;i<v[x].size();i++){
		if(v[x][i]==mexx) mexx++;
	}sum+=mexx;
}
void dfs(int dep){
	if(dep==n+1) {
		sum=0;
		gtans(1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[dep]=i;
		dfs(dep+1);
	}
}
int sz[1010000],dep[1010000],maxx;
void gtans2(int x){
	sz[x]=1;
	if(dep[x]==1) ans+=2;
	if(dep[x]==2) ans++;
	for(int i=head[x];i;i=e[i].nxt){
		int y=e[i].v;
		dep[y]=dep[x]+1;
		gtans2(y);
		sz[x]+=sz[y];
	}if(dep[x]==1) maxx=max(maxx,sz[x]+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		tot=0;
		for(int i=1;i<=n;i++) head[i]=0;
		
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
		}ans=0;
		if(n<=7){
			dfs(1);
			cout<<ans<<"\n";
		}else if(m==2){
			maxx=0;
			gtans2(1);
			cout<<ans+maxx<<"\n";
		}
		
	}
	return 0;
}
