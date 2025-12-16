#include <bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,ans,suma,sumb,tmp;
long long dp[5005],nu[5005];
const int mod=998244353;
struct node{
    double num;
    long long id,w,p;
}s[5005];
struct candy{
    long long p,w,id;
}a[5005];
bool cmp(node A,node B){
    if (A.num==B.num){
        if (A.p==B.p) return A.id<B.id;
        return A.p>B.p;
    }
    return A.num>B.num;
}
bool cmp2(candy A,candy B){
    return A.p>B.p;
}
bool cmp3(candy A,candy B){
    return A.id<B.id;
}
void dfs(int step){
    if (step==n+1){
        suma=0,sumb=0;
        int ma=tmp;
        m=tmp;
        for (int i=1;i<=n;i++) s[i].num=a[i].p*1.0/a[i].w,s[i].id=i,s[i].w=a[i].w,s[i].p=a[i].p;
        sort(s+1,s+n+1,cmp);
        for (int i=1;i<=n;i++){
            //cout<<m<<endl;
            if (m>=s[i].w){
                m-=s[i].w;
                sumb+=s[i].p;
            }
        }
        //sort(a+1,a+n+1,cmp2);
        for (int j=0;j<=ma;j++) dp[j]=0;
        for (int i=1;i<=n;i++){
            for (int j=ma;j>=a[i].w;j--) dp[j]=max(dp[j],dp[j-a[i].w]+a[i].p);
        }
        //for (int j=0;j<=ma;j++) cout<<dp[j]<<' ';
        for (int i=0;i<=ma;i++) suma=max(suma,dp[i]);
        //cout<<suma<<' '<<sumb<<endl;
        if (suma==sumb) ans++;
        //sort(a+1,a+n+1,cmp3);
        return;
    }
    a[step].w=1;
    dfs(step+1);
    a[step].w=2;
    dfs(step+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if (c<=5){
        while (t--){
            cin>>n>>m;
            tmp=m;
            ans=0;
            memset(s,0,sizeof(s));
            memset(a,0,sizeof(a));
            for (int i=1;i<=n;i++){
                cin>>a[i].p;
                a[i].id=i;
            }
            dfs(1);
            cout<<ans<<"\n";
        }
    }
    if (c==18){
        while (t--){
            cin>>n>>m;
            ans=1;
            for (int i=1;i<=n;i++) cin>>a[i].p;
            for (int i=1;i<=n;i++) ans=(ans*2)%mod;
            cout<<ans<<"\n";
        }
    }
    if (c==7 || c==8 || c==9 || c==14 || c==15){
        while (t--){
            cin>>n>>m;
            ans=1;
            for (int i=1;i<=n;i++) cin>>nu[i];
            for (int i=1;i<=n-2;i++) ans=(ans*2)%mod;
            sort(nu+1,nu+n+1);

            cout<<ans<<"\n";
        }
    }
    return 0;
}
