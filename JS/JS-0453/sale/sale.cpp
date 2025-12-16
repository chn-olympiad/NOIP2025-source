#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxl=1e5+10;
struct node{
    ll val,st;
}b[maxl];
ll c,t,n,m,ans,a[maxl],stt[maxl],dp[maxl];
bool cmp(node x,node y){
    if(x.val*y.st==y.val*x.st)return x.val>y.val;
    return x.val*y.st>y.val*x.st;
}
void solve1(){
    ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<n;j++){
            if((1<<j)&i){
                b[j+1].val=a[j+1];
                b[j+1].st=2;
            }
            else {
                b[j+1].val=a[j+1];
                b[j+1].st=1;
            }
        }
        sort(b+1,b+1+n,cmp);
        ll sum=0,sum1=0,sum2=0;
        for(int j=1;j<=n;j++){
            if(sum+b[j].st<=m){
                sum+=b[j].st;
                sum1+=b[j].val;
            }
        }
        for(int j=0;j<=m;j++)dp[j]=0;
        for(int j=1;j<=n;j++){
            for(int k=m;k>=b[j].st;k--){
                dp[k]=max(dp[k],dp[k-b[j].st]+b[j].val);
            }
        }
        ll mx=0;
        for(int j=0;j<=m;j++)mx=max(mx,dp[j]);
        //cout<<i<<" "<<sum1<<" "<<mx<<'\n';
        if(mx==sum1)ans++;
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(c<=5)solve1();
    }
    return 0;
}
