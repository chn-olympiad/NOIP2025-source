#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int a[15];
struct node{
    int val,id;
};
node w[15];
int cnt=0;
long long dp[15][15];
bool cmp(node x,node y){
    if(a[x.id]*2/x.val!=a[y.id]*2/y.val){
        return a[x.id]*2/x.val>a[y.id]*2/y.val;
    }
    if(a[x.id]!=a[y.id]){
        return a[x.id]>a[y.id];
    }
    return x.id<y.id;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T1,T2;
    cin>>T1>>T2;
    while(T2--){
        cnt=0;
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=0;i<(1<<(n));i++){
            for(int j=1;j<=n;j++){
                w[j].id=j;
                if((i&(1<<(j-1)))>0){
                    w[j].val=2;
                }
                else{
                    w[j].val=1;
                }
                for(int k=0;k<=m;k++){
                    dp[j][k]=0;
                }
            }
            for(int j=1;j<=n;j++){
                for(int k=m;k>=0;k--){
                    dp[j][k]=dp[j-1][k];
                    if(k>=w[j].val){
                        dp[j][k]=max(dp[j][k],dp[j-1][k-w[j].val]+a[j]);
                    }
                }
            }
            long long ans=dp[n][m];
            long long sum=0;
            sort(w+1,w+n+1,cmp);
            int tmp=m;
            for(int j=1;j<=n;j++){
                if(tmp>=w[j].val){
                    tmp-=w[j].val;
                    sum+=a[w[j].id];
                }
            }
            if(sum==ans){
                cnt++;
            }
        }
        cout<<cnt<<"\n";
    }
    return 0;
}
