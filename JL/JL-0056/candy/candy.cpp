#include <bits/stdc++.h>
#define int long long
const int N=100086;
using namespace std;
int n,m,k,ans=0,ui=0;
int a[N][5],dp[10006][1009],b[N];
int s(int pos,int n){
    return a[pos][0]*(n/2)+a[pos][1]*(n-n/2);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][1]>>a[i][0];
        if(a[i][1]==a[i][0]) ans++;
    }
    if(ans==n){
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(i>=a[j][1]){
                    dp[i][j]=max(dp[i][j-1],dp[i-a[j][1]][j]+1);
                }
            }
        }
        cout<<dp[m][n];

        return 0;
    }
    else{
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s(i,j+1)>m){
                    b[i]=j;
                    break;
                }
            }
        }
        for(int i=1;i<=n;i++){
            ui=max(ui,b[i]);
        }
        cout<<ui;

        return 0;
    }
}
