#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=4005,M=(1<<14)+1;
vector<int> gr[N];
int f[N][M],g[N][M],m;

void dp(int o,int fa) {
    memset(f[o],0xc0,sizeof f[o]);
    f[o][1]=0;
    for(int i=1;i<=m;i++) f[o][1<<i]=0;
    for(auto u:gr[o]) {
        if(u==fa) continue;
        dp(u,o);
        for(int i=1;i<=(1<<(m+1))-1;i++) g[o][i]=-0x3f3f3f3f;
        // for(int j=1;j<=(1<<(m+1))-1;j++) {
        //     for(int k=1;k<=(1<<(m+1))-1;k++) {
        //         for(int l=1;l<=(1<<(m+1))-1;l++) {
        //             if((k|l)!=j) continue;
        //             g[o][j]=max(g[o][j],f[o][k]+f[u][l]);
        //         }
        //     }
        // }
        for(int j=1;j<=(1<<(m+1))-1;j++) {
            for(int k=1;k<=(1<<(m+1))-1;k++) {
                g[o][k|j]=max(g[o][k|j],f[o][k]+f[u][j]);
            }
        }
        for(int j=1;j<=(1<<(m+1))-1;j++) {
            f[o][j]=g[o][j];
        }// cout<<o<<' '<<u<<"  ";
        // for(int i=0;i<=(1<<(m+1))-1;i++) 
        // {
        //     if(f[o][i]<0) cout<<'-'<<' ';
        //     else cout<<f[o][i]<<' ';
        // }cout<<endl;
        
    }
    for(int i=1;i<=(1<<(m+1))-1;i++) {
        for(int j=0;j<=m+1;j++) {
            if((i&(1<<j))==0) {f[o][i]+=j;break;}
        }
    }
    // for(int i=0;i<=(1<<(m+1))-1;i++) 
    // {
    //     if(f[o][i]<0) cout<<'-'<<' ';
    //     else cout<<f[o][i]<<' ';
    // }
    //     cout<<endl;
}

void Solve()
{
    int n;cin>>n>>m;m+=2;
    for(int i=1;i<=n;i++) gr[i].clear();
    for(int i=2;i<=n;i++) {
        int x;cin>>x;
        gr[x].push_back(i);
        gr[i].push_back(x);
    }dp(1,0);
    int mn=0;
    for(int i=0;i<=(1<<(m+1))-1;i++) {
        mn=max(mn,f[1][i]);
    }
    cout<<mn<<endl;return ;
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin>>T;
    while(T--) Solve();
    return 0;
}