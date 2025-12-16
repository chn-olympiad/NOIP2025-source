#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+10,M = 1e8+10;

int n,m,vv[N];
int v[N][2];
long long dp[M][2],sum=0,ans;

void Sort(){
    bool f=true;
    for(int i=1;i<=n;i++){
        f = true;
        for(int j=n;j>i;j--){
            if(vv[j]<vv[j-1]) {
                int tmp = vv[j-1];
                vv[j-1] = vv[j];
                vv[j] = tmp;
                f = false;
            }
        }
        if(f) break;
    }
    return;
}

 int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin >> x >> y;
        v[i][0] = x;
        v[i][1] = x+y;
        vv[i] = x;
        sum += x;
    }
    Sort();
    dp[0][0] = 0;
    dp[0][1] = m;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            /*if(b[i-v[j][0]][j] && v[j][0]<=i){
                dp[i] = max(dp[i-v[j][0]]+1,dp[i]);
            }*/
            if(v[j][1]<=dp[i-v[j][1]][1]){
                if(dp[i-v[j][1]][0]+2 > dp[i][0] ||
                 (dp[i-v[j][1]][0]+2 == dp[i][0] && 
                 dp[i-v[j][1]][1]-v[j][1] > dp[i][1])){

                    dp[i][0] = dp[i-v[j][1]][0] + 2;
                    dp[i][1] = dp[i-v[j][1]][1] - v[j][1];
                }
            }    
        }
        //cout << i << " " << dp[i] << endl;
    }
    //cout << dp[m][1] << endl;
    for(int i=0;i<=sum;i++){
        long long tmp1 = dp[m-i][1];
        long long tmp2 = dp[m-i][0]; 
        int tmpp=1;
        while(tmp1>=0 && tmpp<=n){
            if(vv[tmpp]!=0){
                tmp1-=vv[tmpp];
                tmp2++;
            }
            tmpp++;
        }
        ans = max(ans,tmp2-1);
    }
   
    cout << ans;
    return 0;
 }