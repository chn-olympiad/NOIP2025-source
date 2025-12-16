#include<bits/stdc++.h>
using namespace std;
const int N=1e4+6,mod=998244353;
typedef long long ll;
struct sol{
    ll val,id;
    bool operator <(const sol&oth)const{
        return val>oth.val;
    }
};
ll n,m,c,t,a[N],ans,w[N],dp[N];
void dfs(int x){
    int ml=m;
    if(x==n+1){
        sol tot[N];
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            tot[i].val=(int)(a[i]/w[i]);
            tot[i].id=i;
            for(int j=ml;j>=w[i];j--){
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }
        ll sum=0;
        sort(tot+1,tot+1+n);
        for(int i=1;i<=n;i++){
            if(ml>=w[tot[i].id]){
                ml-=w[tot[i].id];
                sum+=a[tot[i].id];
            }
        }
        if(sum==dp[m])ans++;
        return ;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        memset(a,0,sizeof(a));
        memset(w,0,sizeof(w));
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]<<=1;
        }
        dfs(1);
        cout<<ans%mod<<'\n';
    }
    return 0;
}