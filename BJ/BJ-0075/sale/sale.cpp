#include<bits/stdc++.h>
using namespace std;
const long long  N=5010;
long long  c,t,n,m,a[N],dp[20][30];
pair<long long ,pair<long long ,long long > >b[N];
bool cmp(pair<long long ,pair<long long ,long long > >a,pair<long long ,pair<long long ,long long > >b){
    if(a.first==b.first){
        if(a.second.second==b.second.second)return 1;
        return a.second.second>b.second.second;
    }
    return a.first>b.first;
}
bool cmp2(long long  a,long long  b){
    return a>b;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(long long  i=1;i<=n;i++)cin>>a[i];
        if(c<=5){
            long long  mp=0;
            for(long long  i=0;i<(1<<n);i++){
                memset(dp,0,sizeof dp);
                for(long long  j=1;j<=n;j++){
                    b[j].first=a[j]*(((i>>(j-1))&1)+1);
                    b[j].second.first=(!((i>>(j-1))&1)+1);
                    b[j].second.second=a[j];
                }
                sort(b+1,b+1+n,cmp);
                long long  cnt=m,ans=0;
                for(long long  j=1;j<=n;j++){
                    if(cnt>=b[j].second.first){
                        cnt-=b[j].second.first;
                        ans+=b[j].second.second;
                    }
                }
                for(long long  k=1;k<=n;k++){
                    for(long long  j=0;j<=m;j++){
                        if(j>=b[k].second.first){
                            dp[k][j]=max(dp[k][j],dp[k-1][j-b[k].second.first]+b[k].second.second);
                        }
                        dp[k][j]=max(dp[k][j],dp[k-1][j]);
                    }
                }
                long long  res=0;
                for(long long  j=0;j<=m;j++){
                    res=max(res,dp[n][j]);
                }
                if(res==ans)mp++;
            }
            cout<<mp<<endl;
        }
        else if(c==18){
            long long res=1;
            for(long long  i=1;i<=n;i++){
                res=(res*2)%998244353;
            }
            cout<<res<<endl;
        }
    }
}