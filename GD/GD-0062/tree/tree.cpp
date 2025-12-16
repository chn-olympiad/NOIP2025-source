#include<bits/stdc++.h>
const int inf=1e9;
using namespace std;
int n,m;
int p[8005];
vector<int> ch[8005];
int f[400][400][400],siz[400];
int tp[400][400],pt1[400][400],pt2[400][400];
void dp(int x=1){
    siz[x]=1;
    if(ch[x].empty()){
        for(int i=0;i<=siz[x];i++){
            for(int j=0;j<=siz[x];j++){
                f[x][i][j]=-inf;
            }
        }
        f[x][0][1]=0;
        f[x][1][0]=1;
        return;
    }
    for(auto ed:ch[x])dp(ed),siz[x]+=siz[ed];
    for(int i=0;i<=siz[x];i++){
        for(int j=0;j<=siz[x];j++){
            tp[i][j]=f[x][i][j]=-inf;
        }
    }
    tp[0][0]=0;
    siz[x]=0;
    for(auto ed:ch[x]){
        for(int i=0;i<=siz[x];i++){
            for(int j=0;j<=siz[x];j++){
                pt2[i][j]=tp[i][j];
                tp[i][j]=-inf;
            }
        }
        for(int i=0;i<=siz[x]+siz[ed];i++){
            for(int j=0;j<=siz[x]&&j<=i;j++){
                for(int k=0;k<=siz[ed]&&k<=i;k++){
                    int nd=i-max(j,k);
                    for(int l=0;l<=siz[x];l++){
                        for(int r=0;r<=siz[ed];r++){
                            if(l+r<nd)continue;
                            tp[i][l+r-nd]=max(tp[i][l+r-nd],pt2[j][l]+f[ed][k][r]);
                        }
                    }
                }
            }
        }
        siz[x]+=siz[ed];
    }
    for(int i=0;i<=siz[x];i++){
        for(int j=0;j<=siz[x];j++){
            f[x][i+1][j]=max(f[x][i+1][j],tp[i][j]+(i+1));
            f[x][i][j+1]=max(f[x][i][j+1],tp[i][j]+i);
        }
    }
    siz[x]++;
}
void tmain(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)ch[i].clear();
    for(int i=2;i<=n;i++){
        cin>>p[i];
        ch[p[i]].push_back(i);
    }
    dp();
    int ans=-inf;
    for(int i=n;i>=0;i--){
        for(int j=0;j<=n;j++){
            ans=max(ans,f[1][i][j]);
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--)tmain();
}