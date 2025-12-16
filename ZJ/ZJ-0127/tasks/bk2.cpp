#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1001;
int n,m;
struct typ{
    int x,y;
}cd[N];
int f[N][N],ls[N][N];
signed main(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>cd[i].x>>cd[i].y;
    for(int i=1;i<=n;++i){
        for(int j=0;j<=m/min(cd[i].x,cd[i].y);++j){
            int tmp=(cd[i].x+cd[i].y)*(j/2);
            if(j&1)tmp+=cd[i].x;
            for(int k=tmp;k<=m;++k){
                if(f[i-1][k-tmp]+j>f[i][k]){
                    ls[i][k]=k-tmp;
                }
                f[i][k]=max(f[i][k],f[i-1][k-tmp]+j);

            }
        }
    }
    cout<<f[n][m]<<"\n";
    int j=m;
    for(int i=n;i>=1;i--){
        cout<<i<<" "<<j<<"\n";
        j=ls[i][j];
    }
}