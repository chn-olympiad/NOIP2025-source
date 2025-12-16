#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        int a[n];
        for(int i=0;i<n;i++)scanf("%d",&a[i]);
        long long ans=0;
        for(int i=0;i<(1<<n);i++){
            pair<int,int> b[n];
            for(int j=0;j<n;j++)b[j]={a[i]*(((i&(1<<j))>0)+1),a[i]};
            sort(b,b+n,greater<pair<int,int>>());
            int M=m,w=0,W=0;
            for(int j=0;j<n;j++)
                w+=(M>=(b[j].first!=b[j].second?1:2))*b[j].second,
                M-=(M>=(b[j].first!=b[j].second?1:2))*(b[j].first!=b[j].second?1:2);
            for(int j=0;j<(1<<n);j++){
                int sum=0,W_=0;
                for(int i=0;i<n;i++)
                    if(j&(1<<i))sum+=(b[i].first!=b[i].second?1:2),W_+=b[i].second;
                if(sum<=m)W=max(W,W_);
            }
            ans+=w==W;
        }
        printf("%lld\n",ans);
    }
    return 0;
}