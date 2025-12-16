#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define db
#define fre
const ll maxn=1e3+2,maxm=1e4+2;
ll dp[maxn][maxm],f[2][maxn],g[maxn][maxm];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m,a,b,c,s=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>f[0][i]>>f[1][i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            dp[i][j]=b=dp[i-1][j];
            a=c=0;
            if(j>=f[0][i]&&g[i][j-f[0][i]]!=1){
                a=dp[i][j-f[0][i]]+1;
                if(a<b)
                    a=0;          
            }
            if(j>=f[1][i]&&g[i][j-f[1][i]]!=0){
                c=dp[i][j-f[1][i]]+1; 
                if(c<b)
                    c=0;         
            }
            if(a&&c&&a==c){
                g[i][j]=2;
                dp[i][j]=a;
            }
            else if(a>c){
                g[i][j]=1;
                dp[i][j]=a;
                if(a==b)
                    g[i][j]=2;
            }
            else if(a<c){
                g[i][j]=0;
                dp[i][j]=c;
            }
            s=max(s,dp[i][j]);
        }
    }
    #ifdef db
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<j<<":"<<dp[i][j]<<","<<g[i][j]<<"  ";
        }
        cout<<endl;
    }
    #endif
    cout<<s<<endl;
    return 0;
}