#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int MOD=998244353;
ll n,m,m1,c,t,d[N],e[N];
ll ans=0,a1,a2,dp[N];
struct node{
    ll a,b;
    double c;
}h[N];
bool cmp(node A,node B){
    if(A.c!=B.c)return A.c>B.c;
    return A.a>B.a;
}
void dfs(ll dep){
    if(dep==n+1){
        m=m1;
        a1=0,a2=0;
        for(int i=1;i<=n;i++){
            d[i]=h[i].a;
            e[i]=h[i].b;
        }
        for(int i=1;i<=n;i++){
            h[i].c=h[i].a*1.0/h[i].b;
        }
        sort(h+1,h+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(m*1.0-h[i].b<0)continue;
            m-=h[i].b;
            a1+=h[i].a;
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=m1;j>=h[i].b;j--){
                dp[j]=max(dp[j],dp[j-h[i].b]+h[i].a);
            }
        }
        for(int i=1;i<=n;i++){
            h[i].a=d[i];
            h[i].b=e[i];
        }
        if(dp[m1]==a1){
            ans++;
            ans%=MOD;
        }
        return;
    }
    h[dep].b=1;
    dfs(dep+1);
    h[dep].b=2;
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        m1=m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>h[i].a;
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
