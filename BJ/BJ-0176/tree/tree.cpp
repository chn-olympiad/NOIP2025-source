
#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int maxn=5e3+10;
int n,m,fa[maxn],sz[maxn];
vector<int> e[maxn];
int f[maxn][maxn],tmp[maxn],ans;
void dfs(int x){
	f[x][1]=1,sz[x]=1;
	for(int y:e[x]){
		dfs(y);
		for(int i=0;i<=sz[x]+sz[y];i++) tmp[i]=0;
		for(int i=1;i<=sz[x];i++){
			for(int j=1;j<=sz[y];j++){
				tmp[max(i,j)]=max(tmp[max(i,j)],f[x][i]+f[y][j]);
				tmp[i+j]=max(tmp[i+j],max(f[x][i]+j,f[y][j]+i));
			}
		}
		sz[x]+=sz[y];
		for(int i=1;i<=sz[x];i++) f[x][i]=tmp[i];
	}
	//cout<<"?"<<x<<endl;
}
int v[maxn];
bitset<30> se[maxn];
int calc(int x){
	int res=0;
	for(int i=0;i<n;i++) se[x][i]=0;
	for(int y:e[x]){
		res+=calc(y);
		se[x]|=se[y];
	}
	se[x][v[x]]=1;
	for(int i=0;i<=n;i++)
		if(!se[x][i]) return res+i;
	return res+n;
}
void s(int x){
	if(x==n+1){
		int tmp=calc(1);
		//cout<<tmp<<endl;
		ans=max(ans,tmp);
		
		return;
	}
	for(int i=0;i<n;i++){
		v[x]=i;
		s(x+1);
	}
}
inline void sol(){
	cin>>n>>m;ans=0;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		e[fa[i]].emplace_back(i);
	}
	dfs(1);
	for(int i=1;i<=n;i++)
		ans=max(ans,f[1][i]);
	if(n<=7) s(1);
	else if(m==2){
		cout<<n+1<<endl;
		return;
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--) sol();
	return 0;
}
