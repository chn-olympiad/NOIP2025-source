#include<bits/stdc++.h>
using namespace std;
int n,m;
int flg[10000];int dp[10000],candy[100000][2];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>m>>n;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        candy[i][0]=a;
        candy[i][1]=b;
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<m;j++){
            if(i-candy[j][0]>=0){
                dp[i]=max(dp[i],dp[i-candy[j][0]]+1);
            }
        }
    }
    cout<<dp[n];//<<"\n";
 //   for(int a=0;a<=n;a++){
//        cout<<dp[a]<<"\n";
//    }
}
/*#include<bits/stdc++.h>
using namespace std;
int n,m;
int flg[10000];int dp[10000],candy[100000][2];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
 //   freopen("candy.in","r",stdin);
 //   freopen("candy.out","w",stdout);
    cin>>m>>n;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        candy[i][0]=a;
        candy[i][1]=b;
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<m;j++){
            if(i-candy[j][0]>=0&&flg[i-candy[j][0]]-(1<<(j+1))<=(1<<j)){
                dp[i]=max(dp[i],dp[i-candy[j][0]]+1);
                flg[i-candy[j][0]]+=(1<<j);
            }
            if(i-candy[j][1]>=0&&flg[i-candy[j][1]]-(1<<(j+1))>=(1<<j)){
                dp[i]=max(dp[i],dp[i-candy[j][1]]+1);
                flg[i-candy[j][1]]-=(1<<j);
            }
     //       if(i-candy[j][0]>=0){
   //             dp[i]=max(dp[i],dp[i-candy[j][0]]+1);
 //           }
        }
    }
    cout<<dp[n]<<"\n";
   for(int a=0;a<=n;a++){
        cout<<dp[a]<<"\n";
    }
}*/

