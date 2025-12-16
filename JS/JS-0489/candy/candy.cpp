#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e5+5;
struct A{
    ll x,y;
    ll sum;
}a[maxn];
int dp[maxn];
int dp1[15][25][25];
bool cmp(A a,A b){
    if(a.sum==b.sum) return a.x>b.x;
    return a.sum<b.sum;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    ll m;
    cin>>n>>m;
    bool f1=1;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y) f1=0;
        a[i].sum=a[i].x+a[i].y;
    }
    if(n==1){
       int t=m/a[n].sum;
       int y=m%a[n].sum;
       int ans=t*2;
       if(y>=a[n].x){
            ans++;
       }
       cout<<ans;
       return 0;
    }
    if(n<=10&&m<=20){

    }
    if(f1){
        for(int i=1;i<=n;i++){
            for(int j=m;j>=a[i].x;j--){
                for(int k=1;k*a[i].x<=j;k++){
                    dp[j]=max(dp[j],dp[j-k*a[i].x]+k);
                }
            }
        }
        cout<<dp[m];
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    return 0;
}
