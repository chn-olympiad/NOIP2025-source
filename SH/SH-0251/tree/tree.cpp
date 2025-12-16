#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,res,ans,v[N],mex[N];
vector<int> e[N];
bitset<N> b[N];
void dfs2(int x,int fa){
	b[x][v[x]]=1;
	for(auto y:e[x]){
	  if(y==fa) continue;
	  dfs2(y,x);
	  b[x]|=b[y];
	}
	for(int i=0;i<=n;i++){
	  if(b[x][i]) continue;
	  res+=i; break;
	}
	return ;
}
void dfs1(int x){
	if(x==n+1){
	  for(int i=1;i<=n;i++)
	    for(int j=0;j<=n;j++) b[i][j]=0;
	  res=0,dfs2(1,0);
	  ans=max(ans,res);
	  return ;
	}
	for(int i=0;i<=n;i++) v[x]=i,dfs1(x+1);
	return ;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
	  cin>>n>>m; ans=0;
	  memset(e,0,sizeof(e));
	  for(int i=2;i<=n;i++){
	    int p; cin>>p;
	    e[p].push_back(i),e[i].push_back(p);
	  }
	  dfs1(1);
	  cout<<ans<<endl;
	}
	return 0;
}