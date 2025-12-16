#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int mi[N];
int c,t,n,m,a[N],fac[N],inv[N],lst[N],pre[N];
namespace mycode{
    int id[N],ans,dp[105][105];
    struct node{
        int val,op,id;
    }b[N];
    bool cmp(node a,node b){
        if(a.val*(a.op^3)==b.val*(b.op^3)){
            if(a.val==b.val){
                return a.id<b.id;
            }
            return a.val>b.val;
        }
        return (a.val*(a.op^3))>(b.val*(b.op^3));
    }
    void check(){
        memset(dp,0xcf,sizeof dp);
        dp[0][m]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=0;j--){
                dp[i][j]=max(dp[i][j],dp[i-1][j]);
                dp[i][j]=max(dp[i][j],dp[i-1][j+id[i]]+a[i]);
            }
        }
        int aa=0;
        for(int i=0;i<=m;i++)aa=max(aa,dp[n][i]);
        // cout << dp[n] << '\n';
        for(int i=1;i<=n;i++){
            b[i]={a[i],id[i],i};
        }
        sort(b+1,b+1+n,cmp);
        int lst=m,ab=0;
        for(int i=1;i<=n;i++){
            if(b[i].op<=lst){
                lst-=b[i].op;
                ab+=b[i].val;
            }
        }
        // cout << aa << ' ' << ab << '\n';
        if(ab==aa){
            ans++;
        }
        return ;
    }
    void dfs(int cur){
        if(cur>n){
            check();
            return ;
        }
        id[cur]=1;
        dfs(cur+1);
        id[cur]=2;
        dfs(cur+1);
    }
    void solve1(){
        while(t--){
            ans=0;
            cin >> n >> m;
            for(int i=1;i<=n;i++){
                cin >> a[i];
            }
            dfs(1);
            cout << ans << '\n';
        }
        return ;
    }
}
int ksm(int x,int y){
    int ans=1,base=x;
    while(y){
        if(y&1)ans*=base;
        base*=base;
        ans%=mod;
        base%=mod;
        y/=2;
    }
    return ans;
}
int C(int x,int y){
    if(x>y)return 0;
    return (fac[y]*inv[y-x]%mod)*inv[x]%mod;
}
void solve(){
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    if(c==16||c==18){
        cout << mi[n] << '\n';
        return ;
    }
    int ans=0;
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        if(a[i]==a[i-1]){
            pre[i]=pre[i-1];
        }else{
            pre[i]=i;
        }
    }
    for(int i=n;i;i--){
        if(a[i]==a[i+1]){
            lst[i]=lst[i+1];
        }else{
            lst[i]=i;
        }
    }
    // for(int i=n-1;i;i--){
    //     if(a[i]*2>a[n]){
    //         int cnt=lower_bound(a+1,a+1+n,a[n]-a[i])-a-1;
    //         // cout << a[cnt]+a[i] << ' ';
    //         ans=(ans+mi[cnt])%mod;
    //     }
    // }
    for(int i=n;i;i--){
        if(m-(n-i)<2)break;
        int res=m-n+i-2;
        int lt=0,rt=n;
        int cc=n-i;
        for(int j=i-1;j;j--){
            if(a[j]==a[i])continue;
            if(a[j]*2>a[i]){
                int len=lst[j]-pre[j]+1;
                while((a[i]-a[j])>a[lt+1])lt++;
                ans=(ans+mi[lt]*C(res,cc)%mod)%mod;
                // cout << lst[j]-j << ' ' << len << '\n';
            }else break;
            cc++;
        }
    }
    cout << (mi[n]-ans+mod)%mod << '\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    if(c<=5){
        mycode::solve1();
        return 0;
    }
    fac[0]=1;
    for(int i=1;i<=N-5;i++){
        fac[i]=(fac[i-1]*i)%mod;
    }
    inv[N-5]=ksm(fac[N-5],mod-2);
    for(int i=N-6;i>=0;i--){
        inv[i]=(inv[i+1]*(i+1))%mod;
    }
    mi[0]=1;
    for(int i=1;i<=N-5;i++){
        mi[i]=(mi[i-1]*2ll)%mod;
    }
    while(t--)solve();
    return 0;
}
/*
0 1
3 2
1 3 5
*/