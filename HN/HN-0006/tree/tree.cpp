#include<bits/stdc++.h>
using namespace std;
int tt,n,m;
vector<int> e[8005];
int f[365][365][365],F[365][365][365];
int p1[365][365],p2[365][365],Sm[365<<1];
int siz[8005];
void dfs(int now){
    for(int i=0;i<=n;i++)
    for(int j=0;j<=n;j++) F[now][i][j]=-1e9;
    F[now][0][0]=0;
    siz[now]=0;
    for(int u:e[now]){
        dfs(u);
        int C=max(siz[now],siz[u]);
        for(int i=0;i<=siz[now];i++){
            for(int j=0;j<=C;j++){
                p1[i][j]=F[now][i][j];
                if(j) p1[i][j]=max(p1[i][j-1],p1[i][j]);
            }
        }
        for(int i=0;i<=siz[u];i++){
            for(int j=0;j<=C;j++){
                p2[i][j]=f[u][i][j];
                if(j) p2[i][j]=max(p2[i][j-1],p2[i][j]);
            }
        }
        for(int i=0;i<=siz[now];i++){
            for(int I=0;I<=siz[u];I++){
                for(int j=0;j<=siz[now];j++){
                    int &ff=f[now][i+I][j];
                    ff=max(ff,F[now][i][j]+p2[I][j]);
                    // for(int J=0;J<=siz[u];J++){
                    //     int &ff=f[now][i+I][max(j,J)];
                    //     ff=max(ff,F[now][i][j]+f[u][I][J]);
                    // }
                }
                for(int J=0;J<=siz[u];J++){
                    int &ff=f[now][i+I][J];
                    ff=max(ff,f[u][I][J]+p1[i][J]);
                }
            }
        }
        siz[now]+=siz[u];
        for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) F[now][i][j]=f[now][i][j],f[now][i][j]=-1e9;
    }
    siz[now]++;
    for(int i=0;i<=siz[now];i++){
        for(int j=0;j<=siz[now];j++){
            f[now][i+1][j]=max(f[now][i+1][j],F[now][i][j]);
            f[now][i][j+1]=max(f[now][i][j+1],F[now][i][j]);
        }
    }
    for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) F[now][i][j]=f[now][i][j],f[now][i][j]=-1e9;
    for(int i=0;i<=siz[now]*2;i++) Sm[i]=-1e9;
    for(int i=siz[now];~i;i--){
        for(int j=0;j<=siz[now];j++){
            Sm[i+j]=max(Sm[i+j],F[now][i][j]);
            f[now][i][j]=Sm[i+j];
        }
    }
    // for(int i=0;i<=siz[now];i++){
    //     for(int j=0;j<=siz[now];j++){
    //         for(int k=0;k<=i;k++){
    //             int &ff=f[now][i-k][j+k];
    //             ff=max(ff,F[now][i][j]);
    //         }
    //     }
    // }
    for(int i=0;i<=siz[now];i++){
        for(int j=0;j<=siz[now];j++){
            f[now][i][j]+=j;
        }
    }
}
int ans;
void dfs2(int now,int dep=0){
    siz[now]=1;
    for(int u:e[now]){
        dfs2(u,dep+1);siz[now]+=siz[u];
    }
    if(dep==1&&siz[now]==1) ans++;
}
void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int Fa;cin>>Fa;e[Fa].push_back(i);
    }
    if(m==2){
        ans=0;
        dfs2(1);
        for(int i=2;i<=n;i++){
            if(siz[i]==1) continue;
            ans+=siz[i]+1;
        }
        int mx=0;
        for(int u:e[1]){
            mx=max(mx,siz[u]);
        }ans+=mx+1;
        cout<<ans<<'\n';
        for(int i=1;i<=n;i++) e[i].clear();
        return ;
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            for(int k=0;k<=n;k++){
                f[i][j][k]=-1e9;
            }
        }
    }
    dfs(1);
    ans=0;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            ans=max(ans,f[1][i][j]);
        }
    }cout<<ans<<'\n';
    for(int i=1;i<=n;i++) e[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>tt;
    while(tt--) solve();
}
/*
1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3

2
6 2
1 2 1 4 1
6 0
1 2 1 4 1
*/