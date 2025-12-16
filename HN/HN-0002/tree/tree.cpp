#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int father[8005];
vector<int> ljb[8005];
int siz[8005];
//dp[i][j][k]表示点i子树mex=j且剩余k个点
//考虑两个集合的mex数组，合并是容易的，对于mex更小的人，他们将付出dep*mex的代价
//考虑每个+val都有一个贡献范围？这形成若干条链，然后每条链要么相交要么包含，显然无论如何我都只会继承其中一条链？
//考虑我先把树剖好，然后每个点就变成了直接在到根链中找个max？
//dp[i][j][k]表示链长为j，自由点数量为k
int son[8005];
int len[8005];
int mlen[8005];;
int f[8005][805][2];
//f[i][j][0/1]表示子树i内的点，上面有长为j的链锁住，这条链是不是我这条链，此时答案，考虑记忆化一下是不是能做
//f[i][j][0]->f[kson(i,j)][j][1]
//对于每个j，我枚举一条链计算答案就行。
void getsiz(int cur){
   siz[cur]=1;
   son[cur]=0;
   for(int v:ljb[cur]){
      getsiz(v);
      siz[cur]+=siz[v];
      mlen[cur]=max(mlen[cur],mlen[v]+1);
      if(siz[v]>siz[son[cur]]){
         son[cur]=v;
      }
   }
   return;
}
vector<int> D[8005][805];
bool vis[8005][805][2];
int getf(int i,int j,int d){
   // printf("i=%d j=%d d=%d f=%d\n",i,j,d,f[i][j][d]);
   if(vis[i][j][d])return f[i][j][d];
   vis[i][j][d]=true;
   if(d){//这是我的链，考虑随便找一个儿子，
      int Sum=j;
      for(int v:ljb[i]){
         Sum+=getf(v,j,0);
      }
      f[i][j][d]=j;
      // printf("i=%d j=%d SumSum=%d\n",i,j,Sum);
      for(int v:ljb[i]){
         Sum-=getf(v,j,0);
         Sum+=getf(v,j+1,1);
         // printf("Sum=%d\n",Sum);
         f[i][j][d]=max(f[i][j][d],Sum);
         // printf("i=%d v=%d Sum=%d\n",i,v,Sum);
         Sum+=getf(v,j,0);
         Sum-=getf(v,j+1,1);
         // printf("i=%d v=%d Sum=%d\n",i,v,Sum);
      }
      // printf("i=%d j=%d d=%d f=%d\n",i,j,d,f[i][j][d]);
      return f[i][j][d];
   }
   for(int v:D[i][j-1]){
      int now=v;
      int Sum=getf(now,j,1)-getf(now,j,0);
      // printf("Sum=%d\n",Sum);
      while(now!=i){
         now=father[now];
         // assert(now);
         for(int v:ljb[now]){
            Sum+=getf(v,j,0);
         }
         if(now!=i){
            Sum-=getf(now,j,0);
         }
      }
      Sum+=(j-1)*j;
      f[i][j][d]=max(f[i][j][d],Sum);
      // printf("Sum=%d v=%d\n",Sum,v);
   }
   f[i][j][d]=max(f[i][j][d],siz[i]*j);
   // printf("i=%d j=%d d=%d f=%d %d j=%d\n",i,j,d,f[i][j][d],siz[i],j);
   return f[i][j][d];
   //这不是我的链，考虑找到j-1级儿子，比如说当前Max=1，那我就找到0级儿子也就是我自己
}
void getlen(int cur){
   if(!len[cur])len[cur]=1;
   if(son[cur]){
      len[son[cur]]=len[cur]+1;
      getlen(son[cur]);
   }
   for(int v:ljb[cur]){
      if(v==son[cur])continue;
      getlen(v);
   }
   return;
}
void getmax(int cur){
   // printf("cur=%d len=%d\n",cur,len[cur]);
   for(int v:ljb[cur]){
      len[v]=max(len[v],len[cur]);
      getmax(v);
   }
   return;
}
void solve(){
   scanf("%d%d",&n,&m);
   for(int i=1;i<=n;i++){
      for(int j=0;j<=m;j++){
         f[i][j][0]=f[i][j][1]=0;
         vis[i][j][0]=vis[i][j][1]=false;
         D[i][j].clear();
      }
   }
   for(int i=1;i<=n;i++)ljb[i].clear();
   for(int i=2;i<=n;i++){
      scanf("%d",&father[i]);
      ljb[father[i]].push_back(i);
      // printf("%d %d\n",father[i],i);
      len[i]=0;
   }
   for(int i=1;i<=n;i++){
      int now=i,len=0;
      while(now){
         D[now][len].push_back(i);
         now=father[now],len++;
      }
   }
   getsiz(1);
   getlen(1);
   getmax(1);
   int ans=getf(1,1,1);
   // for(int i=1;i<=n;i++){
   //    ans+=len[i];
   // }
   // puts("");
   printf("%d\n",ans);
}
int main(){
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
   scanf("%d",&T);
   while(T--)solve();
   return 0;
}
/*
考虑如果我即将失传，那我把val交给祖先是不是不劣


*/