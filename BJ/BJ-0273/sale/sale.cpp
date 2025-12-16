#include <bits/stdc++.h>
using namespace std;
long long mod,c2[5050],a[5050],ans,n,m;
int ct[5050];
struct st{
    int xian,yuan;
};
bool cmp(st x,st y){
    if(x.yuan*(3-x.xian)==y.yuan*(3-y.xian)) return x.yuan>y.yuan;
    return x.yuan*(3-x.xian)>y.yuan*(3-y.xian);
}
void pd(int x){
    if(x==n+1){
        long long dp[50]={},ed=0;
        for(int i=1;i<=n;i++){
            int k=ct[i];
            for(int j=m-k;j>0;j--){
                if(dp[j]) {
                    dp[j+k]=max(dp[j+k],dp[j]+a[i]);
                    ed=max(dp[j+k],ed);
                }
            }
            if(k<=m){
                dp[k]=max(dp[k],a[i]);
                ed=max(ed,a[i]);
            }
        }
        st kd[50]={};
        for(int i=1;i<=n;i++){
            kd[i].xian=ct[i];
            kd[i].yuan=a[i];
        }
        sort(kd+1,kd+1+n,cmp);
        int l=m,r=0;
        for(int i=1;i<=n;i++){
           // cout<<kd[i].xian<<"-"<<kd[i].yuan<<" ";
            if(l>=kd[i].xian){
                l-=kd[i].xian;
                r+=kd[i].yuan;
            }
        }
        //cout<<ed<<" "<<r<<endl;
        if(ed>r) ans++;
    }else{
        ct[x]=1;
        pd(x+1);
        ct[x]=2;
        pd(x+1);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    mod=998244353;
    c2[0]=1;
    for(int i=1;i<=5002;i++){
        c2[i]=(c2[i-1]*2)%mod;
    }
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        ans=0;
        pd(1);
        //cout<<ans<<endl;
        ans=((c2[n]-ans)%mod+mod)%mod;
        cout<<ans<<endl;
    }

    return 0;
}
