#include<bits/stdc++.h>
using namespace std;
const int N=8050,M=820;
//const int N=400,M=400;
int n,m;
int p[N],siz[N];
vector<int> E[N];
int ht[N];
namespace sub1{
    const int N1=400,M1=400;
    int f[N1][M1][M1],tmp[M1][M1][2],tmp2[M1][M1][2];
void solve(){
    memset(f,0xc0,sizeof(f));
    for(int i=n;i>=1;i--){
        memset(tmp,0xc0,sizeof(tmp));
        for(int j=1;j<=m;j++){
            for(int k=j;k<=m;k++){
                tmp[j][k][0]=k;
                tmp[j][k][1]=k;
            }
        }
        for(auto j:E[i]){
            memset(tmp2,0xc0,sizeof(tmp2));
            int mx=-1e9;
            for(int x=1;x<=m;x++){
                mx=-1e9;
                for(int y=1;y<=m;y++){
                    mx=max(mx,f[j][1][y]);
                    tmp2[x][y][0]=max(tmp2[x][y][0],tmp[x][y][0]+mx);
                    tmp2[x][y][1]=max(tmp2[x][y][1],tmp[x][y][1]+mx);
                    tmp2[x][y][1]=max(tmp2[x][y][1],tmp[x][y][0]+max(f[j][x+1][y],(x==y)?(f[j][x+1][y+1]):((int)-1e9)));
                    //if(i==2&&x==2&&y==2) cout<<":"<<tmp2[x][y][1]<<endl;
                }
            }
            for(int x=1;x<=m;x++){
                for(int y=1;y<=m;y++){
                    tmp[x][y][0]=tmp2[x][y][0];
                    tmp[x][y][1]=tmp2[x][y][1];
                }
            }
        }
        for(int x=1;x<=m;x++){
            for(int y=1;y<=m;y++){
                f[i][x][y]=tmp[x][y][1];
                //cout<<i<<' '<<x<<' '<<y<<' '<<f[i][x][y]<<endl;
            }
        }
    }cout<<f[1][1][1]<<endl;
}
}
namespace sub2{
    const int N1=4050,M1=55;
    int f[N1][M1][M1],tmp[M1][M1][2],tmp2[M1][M1][2];
void solve(){
    memset(f,0xc0,sizeof(f));
    for(int i=n;i>=1;i--){
        memset(tmp,0xc0,sizeof(tmp));
        for(int j=1;j<=m;j++){
            for(int k=j;k<=m;k++){
                tmp[j][k][0]=k;
                tmp[j][k][1]=k;
            }
        }
        for(auto j:E[i]){
            memset(tmp2,0xc0,sizeof(tmp2));
            int mx=-1e9;
            for(int x=1;x<=m;x++){
                mx=-1e9;
                for(int y=1;y<=m;y++){
                    mx=max(mx,f[j][1][y]);
                    tmp2[x][y][0]=max(tmp2[x][y][0],tmp[x][y][0]+mx);
                    tmp2[x][y][1]=max(tmp2[x][y][1],tmp[x][y][1]+mx);
                    tmp2[x][y][1]=max(tmp2[x][y][1],tmp[x][y][0]+max(f[j][x+1][y],(x==y)?(f[j][x+1][y+1]):((int)-1e9)));
                    //if(i==2&&x==2&&y==2) cout<<":"<<tmp2[x][y][1]<<endl;
                }
            }
            for(int x=1;x<=m;x++){
                for(int y=1;y<=m;y++){
                    tmp[x][y][0]=tmp2[x][y][0];
                    tmp[x][y][1]=tmp2[x][y][1];
                }
            }
        }
        for(int x=1;x<=m;x++){
            for(int y=1;y<=m;y++){
                f[i][x][y]=tmp[x][y][1];
                //cout<<i<<' '<<x<<' '<<y<<' '<<f[i][x][y]<<endl;
            }
        }
    }cout<<f[1][1][1]<<endl;
}
}

void slv(){
    cin>>n>>m;m++;
    for(int i=2;i<=n;i++) cin>>p[i];
    for(int i=1;i<=n;i++) E[i].clear(),ht[i]=1,siz[i]=1;
    for(int i=2;i<=n;i++) E[p[i]].push_back(i);
    for(int i=n;i>=1;i--){
        for(auto j:E[i]) siz[i]+=siz[j],ht[i]=max(ht[i],ht[j]+1);
    }
    if(m<=52) sub2::solve();
    else sub1::solve();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--) slv();
    return 0;
}