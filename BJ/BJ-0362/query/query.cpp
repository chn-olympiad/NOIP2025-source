#include<bits/stdc++.h>

using namespace std;

typedef unsigned long long ULL;
const int N=5e4+10;

int n,a[N],q;
ULL sum[N],dp[3010][3010];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=n;++i){
        for(int len=1;len<=n;++len){
            dp[i][len]=-1e18;
            for(int j=max(1,i-len+1);j<=i && j+len-1<=n;++j){
                dp[i][len]=max(dp[i][len],sum[j+len-1]-sum[j-1]);
            }
        }
    }
    while(q--){
        int L,R; cin>>L>>R; ULL Ans=0;
        for(int i=1;i<=n;++i){
            ULL t=-1e18;
            for(int j=L;j<=R;++j) t=max(t,dp[i][j]);
            t*=i;
            Ans^=t;
        }
        cout<<Ans<<endl;
    }
    return 0;
}