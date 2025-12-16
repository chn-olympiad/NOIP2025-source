#include<iostream>
#include<algorithm>
using ll=long long;
const int sz=340;
const ll inf=0x3fffffffffffffff;
ll f[sz][sz],g[sz][sz][sz],h[sz][sz];
int n,m,size[sz],mex[1<<18];
std::basic_string<int>graph[sz];
void sizeDFS(int u,int fau){
  size[u]=1;
  for(int v:graph[u])sizeDFS(v,u),size[u]+=size[v];
  std::sort(graph[u].begin(),graph[u].end(),[](int x,int y){return size[x]>size[y];});
}
void ddfs(int u,int fau){
  size[u]=1;
  for(int i=1;i<=n;i++)f[u][i]=-inf;
  if(graph[u].empty())return f[u][1]=1,void();
  for(int i=0;i<=n;i++)
    for(int j=0;j<=n;j++)g[u][i][j]=-inf;
  g[u][0][0]=0;
  for(int v:graph[u]){
    ddfs(v,u);
    for(int i=0;i<=size[u]+size[v];i++)
      for(int j=0;j<=size[u]+size[v];j++)h[i][j]=-inf;
    for(int i=0;i<=size[u];i++){
      for(int j=0;j<=size[v];j++){
        for(int k=0;k<=size[u];k++){
          if(j==0)h[i][k+size[v]]=std::max(h[i][k+size[v]],g[u][i][k]);
          else h[std::max(i,j)][k]=std::max(h[std::max(i,j)][k],g[u][i][k]+f[v][j]);
        }
      }
    }
    size[u]+=size[v];
    for(int i=0;i<=size[u];i++)
      for(int j=0;j<=size[u];j++)g[u][i][j]=h[i][j];
  }
  for(int i=1;i<=n;i++)f[u][i]=-inf;
  for(int i=0;i<=size[u];i++)
    for(int j=0;i+j<=size[u]+1;j++)f[u][i+j+1]=std::max(f[u][i+j+1],g[u][i][j]);
  for(int i=0;i<=size[u];i++)f[u][i]+=i;
}
ll F[18][1<<18],G[1<<18];
void dfs(int u,int fau){
  for(int i=0;i<1<<n;i++)F[u][i]=-inf;
  for(int i=0;i<n;i++)F[u][1<<i]=0;
  for(int v:graph[u]){
    if(v==fau)continue;
    dfs(v,u);
    std::fill(G,G+(1<<n),-inf);
    for(int i=0;i<1<<n;i++)
      for(int j=0;j<1<<n;j++)G[i|j]=std::max(G[i|j],F[u][i]+F[v][j]);
    for(int i=0;i<1<<n;i++)F[u][i]=G[i];
  }
  for(int i=0;i<1<<n;i++)F[u][i]+=mex[i];
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int t;
  std::cin>>t;
  while(t--){
    std::cin>>n>>m;
    for(int i=1;i<=n;i++)graph[i].clear();
    for(int i=2,f;i<=n;i++)std::cin>>f,graph[f]+=i;
    if(n<=13){
      for(int i=0;i<1<<n;i++)mex[i]=std::__lg((i+1)&(-i-1));
      dfs(1,0);
      std::cout<<*std::max_element(F[1],F[1]+(1<<n))<<"\n";
      continue;
    }
    sizeDFS(1,0);
    ddfs(1,0);
    std::cout<<*std::max_element(f[1],f[1]+n+1)<<"\n";
  }
  return 0;
}