#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e3+5,M=1e4+5;
const ll U=1e18;
ll n,m;
int a[N][2];
long long f[N][M][2];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            f[i][j][0]=-U;
        }
    }
    for(int i=0;i<=m;i++){
        f[0][i][1]=-U;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            //after move  the candy is ji;
            f[i][j][0]=f[i-1][j][0];
            if(j>=a[i][0]&&f[i][j-a[i][0]][1]>=0){
                f[i][j][0]=max(f[i][j][0],f[i][j-a[i][0]][1]+1);
            }
            //after move  the candy is ou;
            f[i][j][1]=f[i-1][j][1];
            if(j>=a[i][1]&&f[i][j-a[i][1]][0]>=0){
                f[i][j][1]=max(f[i][j][1],f[i][j-a[i][1]][0]+1);
            }
        }
    }
    cout<<max(f[n][m][0],f[n][m][1]);
    return 0;
}
