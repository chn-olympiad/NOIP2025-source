#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
const int maxn=1e4+5;
int dp[maxn],a[maxn],t[maxn];
int m,n;
bool cmp(int x,int y){
    return x>y;
}
int qpow(int p,int q){
    int res=1;
    while(q){
        if(q&1) res=res*p%mod;
        p=p*p%mod;
        q>>=1;
    }
    return res%mod;
}
struct node{
    int a,t,id;
    double f;
    bool operator<(const node &x){
        if(f!=x.f) return f>x.f;
        return id<x.id;
    }
};
node z[maxn];
void solve(){
    int ma=0;
    for(int s=0;s<(1<<n);s++){
        memset(dp,0,sizeof(dp));
        memset(t,0,sizeof(t));
        for(int i=1;i<=n;i++) z[i].a=z[i].t=z[i].f=0;
        for(int j=0;j<n;j++){
            if((1<<j)&s) t[j+1]=1;
            else t[j+1]=2;
        }
/*
        for(int i=1;i<=n;i++) cout<<t[i];
        cout<<endl;
*/
        for(int i=1;i<=n;i++){
            z[i].a=a[i];
            z[i].t=t[i];
            z[i].id=i;
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=z[i].t;j--){
                dp[j]=max(dp[j],dp[j-z[i].t]+z[i].a);
            }
        }
/*
        for(int i=1;i<=n;i++){
            cout<<dp[i]<<" ";
        }
        cout<<endl;
*/
        int ans=0;
        for(int i=1;i<=m;i++){
            ans=max(ans,dp[i]);
        }
        for(int i=1;i<=n;i++){
            z[i].f=z[i].a*1.00/z[i].t;
        }
        sort(z+1,z+n+1);
        int tot=0,ll=0;
        for(int i=1;i<=n;i++){
            //cout<<"++++"<<z[i].id<<endl;
            if(tot+z[i].t<=m){
                tot+=z[i].t;
                ll+=z[i].a;
            }

        }
       // cout<<ll<<endl;
        if(ll==ans) ma++;
    }
    cout<<ma<<endl;
}
signed main(){

    freopen("sale2.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        bool flag=true;
        for(int i=2;i<=n;i++){
            if(a[i]!=a[i-1]) flag=false;
        }
        if(m==2*n-2){
            sort(a+1,a+n+1);
            if(a[1]<a[2]&&2*a[1]>=a[2]) cout<<(qpow(2,n)-1)%mod<<endl;
            else cout<<qpow(2,n)%mod<<endl;
        }
        else if(m==2*n-1||flag){
            sort(a+1,a+n+1);
            cout<<qpow(2,n)%mod<<endl;
        }
        else if(n<=10) solve();
    }
    return 0;
}
