#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+10,M=1e7+10;
ll n,m,a[N],b[N],dp[M],ans=0;
bool bu[N];//0:1 1:2
void dfs(ll money,ll cnt){
    if(cnt>ans) ans=cnt;
    for(int i=1;i<=n;i++){
        if(bu[i]==0){
            if(money-a[i]>=0){
                bu[i]=1;
                dfs(money-a[i],cnt+1);
                bu[i]=0;
            }
        }
        else{
            if(money-b[i]>=0){
                bu[i]=0;
                dfs(money-b[i],cnt+1);
                bu[i]=1;
            }
        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    if(n>=100){
        dp[0]=0;
        for(int i=1;i<=n;i++)
            for(ll j=1;j<=m;j++){
                ll k=1;
                while(j-k*a[i]>=0)  dp[j]=max(dp[j],dp[j-a[i]*k]+k),k++;
            }
        cout<<dp[m]<<endl;
    }
    else{
        for(int i=1;i<=n;i++)   bu[i]=0;
        dfs(m,0);
        cout<<ans<<endl;
    }
}
/*              GGGGGGGGGGGGGGG
            GGGGGGGGGGGGGGGGGGGGGGG
            GGGGG          GGGGGGGG
            GGGGG
            GGGGG
            GGGGG
            GGGGG       GGGGGGGGGGG
            GGGGG              GGGG
            GGGGG              GGGG
            GGGGGGGGGGGGGGGGGGGGGGG
                GGGGGGGGGGGGGGG



                OOOOOOOOOOOOOO
             OOOOOOOOOOOOOOOOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
             OOOOOOOOOOOOOOOOOOOO
                OOOOOOOOOOOOOO


                OOOOOOOOOOOOOO
             OOOOOOOOOOOOOOOOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
            OOOOOO          OOOOOO
             OOOOOOOOOOOOOOOOOOOO
                OOOOOOOOOOOOOO



            DDDDDDDDDDDDDDDDDDDDD
            DDDDDDDDDDDDDDDDDDDDDD
            DDDD              DDDDD
            DDDD               DDDDD
            DDDD                DDDDD
            DDDD                DDDDD
            DDDD                 DDDD
            DDDD                DDDD
            DDDD                DDDD
            DDDDDDDDDDDDDDDDDDDDDD
            DDDDDDDDDDDDDDDDDDDDD

            BBBBBBBBBBBBBBBB
            BBBBBBBBBBBBBBBBBB
            BBBB            BBBB
            BBBB            BBBB
            BBBB        BBBBBBB
            BBBB    BBBBBBBBB
            BBBBBBBBBBBBBBB
            BBBBBBBBBBBBBB
            BBBB      BBBBBBB
            BBBB        BBBBBBB
            BBBB            BBBB
            BBBB            BBBB
            BBBBBBBBBBBBBBBBBBB

            YYYY            YYYY
             YYYY          YYYY
              YYYY        YYYY
               YYYY      YYYY
                YYYY    YYYY
                 YYYYYYYYYY
                    YYYY
                    YYYY
                    YYYY
                    YYYY
                    YYYY
                    YYYY


            EEEEEEEEEEEEEEEEEEEEEE
            EEEEEEEEEEEEEEEEEEEEEE
            EEEEE
            EEEEE
            EEEEE
            EEEEEEEEEEEEEEEEEEEEEE
            EEEEEEEEEEEEEEEEEEEEEE
            EEEEEEEEEEEEEEEEEEEEEE
            EEEEE
            EEEEE
            EEEEE
            EEEEEEEEEEEEEEEEEEEEEE
            EEEEEEEEEEEEEEEEEEEEEE



    er ni wo de peng you
    ni cai shi zhen zheng de tang ti
    RP++
    RP++
    RP++
    RP++
    RP++
*/

