#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,nn=1e3+1,mm=1e4+1;
int n,x[N],y[N];
int f[nn][mm][2];// 0:ou 1:ji
long long  m;
int solve1(){
    memset(f,-1,sizeof(f));
    for(int i=0;i<=m;i++) f[0][i][0]=0;
    for(int i=0;i<=n;i++) f[i][0][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            f[i][j][0]=max(f[i-1][j][0],f[i-1][j][1]);
            if(j>=y[i]) f[i][j][0]=max(f[i][j-y[i]][1]+1,f[i][j][0]);
            if(j>=x[i]) f[i][j][1]=f[i][j-x[i]][0]+1;
        }
    }
    cout<<max(f[n][m][0],f[n][m][1]);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
    solve1();
    return 0;
}
