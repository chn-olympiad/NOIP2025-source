#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD 998244353
ll TESTCASEC;
ll n,m,a[100],w[100];

struct CANDY{
    ll v,w,id;
} p[5010];

bool comp(CANDY CAT,CANDY DOG){
    if(CAT.v*DOG.w==DOG.v*CAT.w) return CAT.id<DOG.id;
    else return CAT.v*DOG.w>DOG.v*CAT.w;
}

ll dp[40];

void check(){
    for(int i=1;i<=n;i++){
        p[i].v=a[i];
        p[i].w=w[i];
        p[i].id=i;
    }
    sort(p+1,p+n+1,comp);
    ll lst=m,g=0;
    for(int i=1;i<=n;i++){
        if(p[i].w<=lst){
            g+=p[i].v;
            lst-=p[i].w;
        } 
    }
    for(int i=0;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=p[i].w;j--){
            dp[j]=max(dp[j],dp[j-p[i].w]+p[i].v);
        }
    }
    if(dp[m]!=g){
        cout<<dp[m]<<' '<<g<<endl;
        for(int i=1;i<=n;i++){
            cout<<w[i]<<' ';
        }
        cout<<endl;
    }
}

void dfs(ll vp){
    if(vp>n){
        check();
        return;
    }
    w[vp]=1;
    dfs(vp+1);
    w[vp]=2;
    dfs(vp+1);
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(1);
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("salesearch.out","w",stdout);
    ll T;cin>>TESTCASEC>>T;while(T--) solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}