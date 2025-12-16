#include<bits/stdc++.h>
using namespace std;
int t,n,head[410],lnum,siz[410],dp[410][410][410],ndp[410][410];
struct line{
    int to,nxt;
}l[810];
void link(int from,int to){
    l[++lnum]={to,head[from]};
    head[from]=lnum;
}
void dfs(int now,int pre){
    siz[now]=1;
    int maxn=0;
    for(int i=head[now];i;i=l[i].nxt){
        if(l[i].to==pre){
            continue;
        }
        dfs(l[i].to,now);
        for(int j=0;j<=siz[now]+siz[l[i].to];j++){
            for(int k=0;k<=max(maxn,siz[l[i].to]);k++){
                ndp[j][k]=-1e9;
            }
        }
        for(int j=0;j<=siz[now];j++){
            for(int k=0;k<=siz[l[i].to];k++){
                for(int q=0;q<=maxn;q++){
                    for(int p=0;p<=siz[l[i].to];p++){
                        ndp[j+k][max(q,p)]=max(ndp[j+k][max(q,p)],dp[now][j][q]+dp[l[i].to][k][p]);
                    }
                }
            }
        }
        for(int j=0;j<=siz[now]+siz[l[i].to];j++){
            for(int k=0;k<=max(maxn,siz[l[i].to]);k++){
                dp[now][j][k]=ndp[j][k];
            }
        }
        maxn=max(maxn,siz[l[i].to]);
        siz[now]+=siz[l[i].to];
    }
    for(int j=0;j<=siz[now];j++){
            for(int k=0;k<=siz[now];k++){
                ndp[j][k]=-1e9;
            }
        }
    for(int j=0;j<=siz[now];j++){
        for(int k=0;k<=maxn;k++){
            for(int p=0;p<=j;p++){
                ndp[j-p][k+p]=max(ndp[j-p][k+p],dp[now][j][k]+k+p);
            }
        }
    }
    for(int j=0;j<=siz[now];j++){
            for(int k=0;k<=siz[now];k++){
                dp[now][j][k]=ndp[j][k];
                //printf("dp %d %d %d %d\n",now,j,k,dp[now][j][k]);
            }
        }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d %*d",&n);
        lnum=0;
        for(int i=1;i<=n;i++){
            head[i]=0;
            for(int j=0;j<=n;j++){
                for(int k=0;k<=n;k++){
                    dp[i][j][k]=0;
                }
            }
        }
        for(int i=2;i<=n;i++){
            int f;
            scanf("%d",&f);
            link(f,i);
        }
        dfs(1,0);
        int ans=0;
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                ans=max(ans,dp[1][i][j]);
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}
