#include<bits/stdc++.h>

#define chkmax(a,b) a=std::max(a,b)

int n,m;
int p[45];
int f[45][45][45];
int g[45][45];

void run(){
    std::cin>>n>>m;    memset(f,-0x3f,sizeof(f)); f[1][0][1]=0;

    for(int i=2;i<=n;i++){
        std::cin>>p[i];
        f[i][0][1]=0;
    }
    int ans=0;
    for(int i=n;i>=1;i--){
        for(int x=0;x<n;x++){
            for(int y=0;y<=n;y++) f[i][x+1][y-1]=std::max(f[i][x+1][y-1],f[i][x][y]);
        }
        for(int x=0;x<=n;x++){
            for(int y=0;y<=n;y++) f[i][x][y]+=x;
            if(i==1) ans=std::max(ans,f[i][x][0]);
        }
        if(i>1){
            for(int x=0;x<=n;x++){
                for(int y=0;y<=n;y++){
                    g[x][y]=-0x3f3f3f3f;
                }
            }
            for(int x=0;x<n;x++){
                for(int y=0;y<=n;y++){
                    for(int a=0;a<=n-x;a++){
                        for(int b=0;b<=n-y;b++){
                            chkmax(g[std::max(x,a)][y+b],f[i][x][y]+f[p[i]][a][b]);
                        }
                    }
                }
            }
            for(int x=0;x<n;x++){
                for(int y=0;y<=n;y++){
                    f[p[i]][x][y]=g[x][y];
                }
            }
        }
    }
    std::cout<<ans<<'\n';

    return;
}

int T;
int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    std::cin>>T; while(T--) run();

    return 0;
}
