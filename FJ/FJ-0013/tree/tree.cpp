#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
    return x*f;
}
bool qwqa;
int T,n,m,f[365][365][365],siz[N],g[365][365],maxn[365][365][365];
vector<int>e[N];
bool qwqb;
inline void dfs(int x){
    siz[x]=1;
    for(int y : e[x]){
        dfs(y);
        siz[x]+=siz[y];
    }
    for(int i = 0;i<=siz[x];i++){
        for(int j = 0;j<=siz[x];j++)f[x][i][j]=maxn[x][i][j]=-1e9;
    }
    f[x][1][0]=maxn[x][1][0]=0;
    for(int j = 1;j<=siz[x];j++)maxn[x][1][j]=0;
    siz[x]=1;
    for(int y : e[x]){
        for(int i = 0;i<=siz[x]+siz[y];i++){
            for(int j = 0;j<=siz[x]+siz[y];j++)g[i][j]=-1e9;
        }
        for(int i = 0;i<=siz[x];i++){
            for(int j = 0;j<=siz[y];j++){
                for(int k = 0;k<=siz[x]-1;k++)g[i+j][k]=max(g[i+j][k],f[x][i][k] + maxn[y][j][min(k,siz[y])]);
                for(int k = 0;k<=siz[y];k++){
                    
                    g[i+j][k]=max(g[i+j][k],f[y][j][k] + maxn[x][i][min(k,siz[x])]);
                    // if(x==1&&y==2&&i==1&&j==0&&k==3)cerr<<"?????"<<f[y][j][k]<<' '<<maxn[x][i][k]<<' '<<g[i+j][k]<<endl;
                }
            }
        }
        for(int i = 0;i<=siz[x]+siz[y];i++){
            for(int j = 0;j<=siz[x]+siz[y];j++){
                f[x][i][j]=g[i][j];
                maxn[x][i][j]=f[x][i][j];
                if(j)maxn[x][i][j]=max(maxn[x][i][j],maxn[x][i][j-1]);
            }
        }
        siz[x]+=siz[y];
        // cerr<<"!!!"<<x<<' '<<y<<endl;
        // for(int i = 0;i<=siz[x];i++){
        //     for(int j = 0;j<=siz[x];j++){
        //         cerr<<x<<' '<<i<<' '<<j<<' '<<f[x][i][j]<<endl;
        //     }
        // }
    }
    for(int s = 0;s<=siz[x];s++){
        int maxn = -1e9;
        for(int i = s;i>=0;i--){
            maxn=max(maxn,f[x][i][s-i]);
            f[x][i][s-i]=maxn;
        }
    }
    for(int i = 0;i<=siz[x];i++){
        for(int j = 0;j<=siz[x];j++){
            f[x][i][j]+=j;
            // cerr<<x<<' '<<i<<' '<<j<<' '<<f[x][i][j]<<endl;
            maxn[x][i][j]=f[x][i][j];
            if(j)maxn[x][i][j]=max(maxn[x][i][j],maxn[x][i][j-1]);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    // cerr<<(&qwqa-&qwqb)/1024/1024;
    T=read();
    while(T--){
        n=read(),m=read();
        for(int i = 1;i<=n;i++)e[i].clear();
        for(int i = 2;i<=n;i++)e[read()].push_back(i);
        if(n>360){
            int maxn = 0,ans = 0;
            for(int x : e[1]){

                maxn=max(maxn,(int)e[x].size()+1);
                if(e[x].size())ans+=1+e[x].size()+1;
                else ans++;
            }
            printf("%d\n",ans+maxn+1);
            continue;
        }
        dfs(1);
        int ans = 0;
        for(int i = 1;i<=n;i++)ans=max(ans,f[1][0][i]);
        printf("%d\n",ans);
    }
    return 0;
}