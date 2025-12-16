#include<bits/stdc++.h>
using namespace std;
const int N=5050;
const int P=998244353;
int qpw(int a,int b){
    int ans=1;
    while(b){
        if(b&1) (ans*=a)%=P;
        (a*=a)%=P;
        b>>=1;
    }
    return ans;
}
struct node{
    int val;
    int price;
}sorted[N];
int a[N];
int dp[N][N*2];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t;
    cin>>t>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int ansn=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int k=0;k<(1<<n);k++){
            for(int j=1;j<=n;j++){
                if(k&(1<<(j-1))){
                    sorted[j]={a[j],2};
                }else{
                    sorted[j]={a[j],1};
                }
            }
            sort(sorted+1,sorted+1+n,[](node a,node b){
                return (a.val*1.0/a.price)>(b.val*1.0/b.price);
             });
            int cost=m;
            int ans=0;
            for(int i=1;i<=n;i++){
                if(cost<sorted[i].price) continue;
                cost-=sorted[i].price;
                ans+=sorted[i].val;
            }
            for(int i=1;i<=n;i++){
                int j=0;
                for(;j<=m;j++){
                    dp[i][j]=-0x3f3f3f3f;
                    dp[i][j]=max(dp[i][j],dp[i-1][j]);
                    if(j>=sorted[i].price){
                        dp[i][j]=max(dp[i][j],dp[i-1][j-sorted[i].price]+sorted[i].val);
                    }
                    if(dp[i][j]>ans){
                        ansn++;
                        ansn%=P;
                        break;
                    }
                }
                if(j<=m) break;
            }
        }
        cout<<((qpw(2,n)-ansn)%P+P)%P<<'\n';
    }
}
