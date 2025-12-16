#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define ll long long
inline int read(){
    register int x=0,f=1;
    register char ch=getchar();
    for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-')f=-1;
    for(;ch>='0'&&ch<='9';ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
    return x*f;
}
int T,fa[N],n,m,ans,h[N],a[N];
int hest[N],dir[N],siz[N],son[N];
vector<int>edge[N];
void build(int now,int hp){
      h[now]=hp;
      if(edge[now].size()==0){
         hest[now]=h[now];
         siz[now]=1;
         son[now]=1;
         return ;
      }
      for(int i=0;i<(int)edge[now].size();i++){
          build(edge[now][i],hp+1);
          son[now]+=son[edge[now][i]];
          if(hest[edge[now][i]]==h[edge[now][i]]&&hest[edge[now][i]]==hest[now]) siz[now]+=siz[edge[now][i]];
          else if(hest[edge[now][i]]==hest[now]) {
                if(siz[edge[now][i]]>siz[now]){
                     siz[now]=siz[edge[now][i]];
                     dir[now]=i;
                }
          }
          if(hest[edge[now][i]]>hest[now]){//xuanzeshenduzuidade 
               hest[now]=hest[edge[now][i]];
               dir[now]=i;
               siz[now]=siz[edge[now][i]];
          }
      }
      son[now]++;
}
void get_ans(int now){
   if(hest[now]==h[now]+1){
       ans++;
       ans+=son[now]-1;
   }
   if(dir[now]>=0){
	   int net=edge[now][dir[now]];
       get_ans(net);
       ans+=son[now]-1;
	}
}
void befo(){
	   memset(siz,0,sizeof(siz));
       memset(dir,-1,sizeof(dir));
       memset(fa,0,sizeof(fa));
       memset(h,0,sizeof(h));
       memset(hest,0,sizeof(hest));
       memset(a,0,sizeof(a));
       for(int i=1;i<=n;i++) edge[i].clear();
	}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>T;
    while(T){
		ans=0;
       cin>>n>>m;
       befo();
       fa[1]=1;
       for(int i=2;i<=n;i++) {
		   cin>>fa[i];
		   edge[fa[i]].push_back(i);
		   }
       build(1,0);
       get_ans(1);
       printf("%d",ans);
       puts("");
       T--;
    }
     return 0;
}
