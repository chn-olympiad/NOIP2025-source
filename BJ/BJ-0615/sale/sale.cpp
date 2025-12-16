#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e3+5;
const ll mod=998244353;
struct node{
    int val,w;
    bool operator < (const node _) const{
        if(val*_.w!=_.val*w) return val*_.w>_.val*w;
        else return val>_.val;
    }
} b[2*MAXN];
int c,t,n,m,now1[2*MAXN],now2[2*MAXN],pre[MAXN];
int a[MAXN];
ll ans,upp[2*MAXN],down[2*MAXN];
ll qpow(ll base,ll ind){
    if(ind==0) return 1;
    if(ind==1) return base;
    ll c=qpow(base,ind>>1);
    c=c*c%mod;
    if(ind&1) c=c*base%mod;
    return  c;
}
ll C(int n,int m){
    if(n<m) return 0;
    return upp[n]*(down[n-m]*down[m]%mod)%mod;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    upp[0]=1;
    for(int i=1;i<2*MAXN;i++){
        upp[i]=upp[i-1]*i%mod;
    }
    down[2*MAXN-1]=qpow(upp[2*MAXN-1],mod-2);
    for(int j=2*MAXN-2;j>=0;j--){
        down[j]=down[j+1]*(j+1)%mod;
    }
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i],b[i]={a[i],1},b[n+i]={a[i],2};
        sort(b+1,b+2*n+1);
        sort(a+1,a+n+1);
        now1[0]=now2[0]=0;
        for(int i=1;i<=2*n;i++){
            //cout<<"now:"<<b[i].val<<'/'<<b[i].w<<'\n';
            if(b[i].w==1){
                now1[i]=now1[i-1]+1;
                now2[i]=now2[i-1];
            }
            if(b[i].w==2){
                now1[i]=now1[i-1];
                now2[i]=now2[i-1]+1;
                pre[n-now1[i]+1]=n;
                for(int j=n-now1[i]+1;j<=n-max(1,now2[i]*2-m-1)+1;j++){
                    while(a[pre[j]]+a[j]>=b[i].val&&pre[j]) pre[j]--;
                    if(a[pre[j]]+a[j]>=b[i].val) pre[j]=-1;
                    pre[j+1]=max(pre[j],0);
                }
                for(int j=max(1,now2[i]*2-m-1);j<=now1[i];j++){
                    if(j==now2[i]) continue;
                    //cout<<"last:"<<j<<'\n';
                    int sum;
                    if(j<=now2[i]){
                        sum=now2[i]*2-j;
                        if(sum>m+1) continue;
                        if(pre[n-j+1]!=-1) ans+=C((j-1)+(now1[i]-now2[i]),m+1-sum)*qpow(2,pre[n-j+1])%mod;
                    }
                    else{
                        sum=now2[i]+2;
                        if(sum>m+1) break;
                        if(pre[n-j+1]!=-1) ans+=C(j-2,m+1-sum)*qpow(2,pre[n-j+1])%mod;
                    }
                    ans%=mod;
                }
            }
        }
        cout<<(qpow(2,n)-ans+mod)%mod<<'\n';
    }
    return 0;
}
/*
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1e3+1;
struct node{
    int val,w;
    bool operator < (const node _) const{
        if(val*_.w!=_.val*w) return val*_.w>_.val*w;
        else return val>_.val;
    }
} b[2*MAXN];
int c,t,n,m,now1[2*MAXN],now2[2*MAXN];
int a[MAXN],dp[MAXN][MAXN];
ll ans;
ll qpow(ll base,ll ind){
    if(ind==0) return 1;
    if(ind==1) return base;
    ll c=qpow(base,ind>>1);
    c=c*c;
    if(ind&1) c=c*base;
    return  c;
}
int main(){
    freopen("sale1.in","r",stdin);
    //reopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i],b[i]={a[i],1},b[n+i]={a[i],2};
        sort(b+1,b+2*n+1);
        sort(a+1,a+n+1);
        dp[0][0]=1;
        now1[0]=now2[0]=0;
        for(int i=1;i<=2*n;i++){
            cout<<"now:"<<b[i].val<<'/'<<b[i].w<<'\n';
            if(b[i].w==1){
                now1[i]=now1[i-1]+1;
                now2[i]=now2[i-1];
                for(int j=0;j<now1[i];j++){
                    for(int k=0;k<now1[i];k++){
                        //if(now2[i]*2-j<=m-1)
                            dp[j+1][now1[i]]+=dp[j][k];
                    }
                }
            }
            if(b[i].w==2){
                now1[i]=now1[i-1];
                now2[i]=now2[i-1]+1;
                //dp[j][k],(now2[i]-j)*2>m
                for(int j=1;j<=now1[i];j++){
                    for(int k=1;k<=now1[i];k++){

                    }
                }
                if(now2[i]*2-m-1>=0){
                    for(int k=0;k<=now1[i];k++){
                            cout<<"dp:"<<now2[i]*2-m-1<<' '<<k<<"end\n";
                        if(a[n-k+1]<b[i].val){
                            for(int j=n;j>=0;j--){
                                if(a[j]+a[n-k+1]<b[i].val){
                                    cout<<"find:"<<j<<'\n';
                                    cout<<"add:"<<dp[now2[i]*2-m-1][k]*qpow(2,j)<<'\n';
                                    ans+=dp[now2[i]*2-m-1][k]*qpow(2,j);
                                    break;
                                }
                            }
                        }
                        dp[now2[i]*2-m-1][k]=0;
                        if(now2[i]*2-m-2>=0) dp[now2[i]*2-m-2][k]=0;
                    }
                }
            }
            for(int j=0;j<=now1[i];j++){
                for(int k=0;k<=now1[i];k++){
                    cout<<dp[j][k]<<' ';
                }
                cout<<'\n';
            }
        }
        cout<<(qpow(2,n)-ans)<<'\n';
    }
    return 0;
}

*/
