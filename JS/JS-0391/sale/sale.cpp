#include<bits/stdc++.h>
#define int long long
#define maxn 5100

using namespace std;

const int mod=998244353;

int c,t;
int n,m;
int a[maxn];

int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

void solve18(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<ksm(2,n)<<"\n";
}

int p[maxn];

struct node{
    int id,dazhe,res;
    double num;
}b[maxn];

bool cmp(node x,node y){
    if(x.num==y.num){
        if(x.res==y.res) return x.id<y.id;
        return x.res>y.res;
    }
    return x.num>y.num;
}

int dp[maxn][maxn];
int number=0;

void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++) b[i]={i,p[i],a[i],1.0*a[i]/(p[i]*1.0)};
        sort(b+1,b+1+n,cmp);
        int tot=m;
        int ans=0;
        for(int i=1;i<=n;i++){
            if(tot>=b[i].dazhe){
                tot-=b[i].dazhe;
                ans+=b[i].res;
            }
        }
        for(int i=1;i<=n;i++) for(int j=0;j<=m;j++) dp[i][j]=0;
        int answer=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++) dp[i][j]=dp[i-1][j];
            for(int j=b[i].dazhe;j<=m;j++){
                dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].dazhe]+b[i].res);
            }
        }
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=m;j++) cout<<dp[i][j]<<" ";
        //     cout<<"\n";
        // }
        // cout<<"\n";
        // for(int i=1;i<=n;i++) cout<<p[i]<<" ";
        // cout<<ans<<" "<<dp[n][m]<<"\n";
        if(dp[n][m]==ans) number++,number%=mod;
        return ;
    }
    p[x]=1;
    dfs(x+1);
    p[x]=2;
    dfs(x+1);
}

void solve12345(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    number=0;
    dfs(1);
    cout<<number<<"\n";
}

struct node3{
    int num,id;
}shuzu[maxn];

bool cmp3(node3 x,node3 y){
    return x.num<y.num;
}

void solve7891415(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],shuzu[i]={a[i],i};
    int ans=ksm(2,n);
    sort(shuzu+1,shuzu+1+n,cmp3);
    // cout<<ans<<"\n";
    // for(int i=1;i<=n;i++) cout<<shuzu[i].id<<" "<<shuzu[i].num<<"\n";
    // cout<<a[n]/2<<"\n";
    for(int i=n-1;i>=1;i--){
        if((double)shuzu[i].num>double(shuzu[n].num/2.0)){
            for(int j=i-1;j>=0;j--){
                if(shuzu[j].num+shuzu[i].num<shuzu[n].num){
                    ans=(ans-ksm(2,j)+mod)%mod;
                    break;
                }
            }
        }
    }
    cout<<(ans+mod)%mod<<"\n";
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<ksm(2,n)<<"\n";
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        if(c==18) solve18();
        else if(c==1 || c==2 || c==3 || c==4 || c==5) solve12345();
        else if(c==7 || c==8 || c==9 || c==14 || c==15) solve7891415();
        else solve();
    }
    return 0;
}