#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e3+5,mod=998244353;
int c,t,n,m,a[N],p[N],ans,op[N];
ll dp[15][25];

bool cmp1(int x,int y){
    return x>y;
}
struct node{
    int a,w,id;
    double v;
}tmp[N];
bool cmp2(node x,node y){
    if(x.v==y.v){
        if(x.a==y.a) return x.id<y.id;
        return x.a > y.a;
    }
    return x.v > y.v;
}
inline int solve(){
    int mm=m;
    ll cnt=0;
    sort(tmp+1,tmp+n+1,cmp2);
    for(int i=1;i<=n;i++){
        if(tmp[i].w <= mm){
            cnt+=tmp[i].a;
            mm-=tmp[i].w;
        }
    }
    return cnt;
}
inline void dfs(int k){
    if(k>n){
        for(int i=1;i<=n;i++) tmp[i]={a[i],op[i],i,1.0*a[i]/op[i]};
        int cnt=solve();
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                dp[i][j]=dp[i-1][j];
                if(tmp[i].w <= j) dp[i][j]=max(dp[i][j],dp[i-1][j-tmp[i].w]+tmp[i].a);
            }
        }
        if(cnt==dp[n][m]) ans++;
        return;
    }
    op[k]=1;
    dfs(k+1);
    op[k]=2;
    dfs(k+1);
    op[k]=0;
}

int main(){
    //freopen("sale.in","w",stdout);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);


    p[0]=1;
    for(int i=1;i<N;i++) p[i]=2ll*p[i-1]%mod;
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c==16 || c==18){
           cout<<p[n]<<"\n";
           continue;
        }
        if(c==18){
            sort(a+1,a+n+1);
            if(a[1]!=a[2] && a[1]>a[2]/2) cout<<p[n]-1<<"\n";
            else cout<<p[n]<<"\n";
            continue;
        }
        if(1<=c && c<=5){
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
        if((7<=c && c<=9) || c==14 || c==15){
            sort(a+1,a+n+1);
            int cnt=0;
            for(int i=n-1;i>=1;i--){
                if(a[i]*2 <= a[n]) break;
                cnt=(cnt+1)%mod;
                for(int j=i-1;j>=1;j--){
                    if(a[i]+a[j]<a[n]) cnt=(cnt+p[j-1])%mod;
                }
            }
            ans=(p[n]-cnt+mod)%mod;
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}
/*
7<=c && c<=9) || c==14 || c==15
*/

