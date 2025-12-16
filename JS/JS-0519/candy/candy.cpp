#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,a[N][3],dp[N];
bool v[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    if(n==1){
        cin>>a[1][0]>>a[1][1];
        int i=0;
        while(m>=0){
            m-=a[1][i%2];
            i++;
        }
        cout<<i-1;
        return 0;
    }
    for(int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
    dp[0]=0;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(i-a[j][1]>=0||i-a[j][0]>=0){
                if(!v[j]&&i-a[j][0]>=0){
                    dp[i]=max(dp[i-a[j][0]]+1,dp[i]);
                    v[j]=1;
                    continue;
                }
                if(v[j]&&i-a[j][1]>=0){
                    dp[i]=max(dp[i-a[j][1]]+1,dp[i]);
                    v[j]=0;
                    continue;
                }
            }
        }
    }
    cout<<dp[m];
    return 0;
}

