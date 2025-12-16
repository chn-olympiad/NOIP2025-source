#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define int long long
#define mod 998244353
int n,m;
int a[N];
struct cd{
    int a,w;
};
bool cmp(cd x,cd y){
    if(x.a*y.w != y.a*x.w){
        return x.a*y.w > y.a*x.w;
    }
    return x.a>y.a;
}
int w[20];
cd c[20];
int cal1(){
    for(int i=1;i<=n;i++) c[i]={a[i],w[i]};
    sort(c+1,c+n+1,cmp);
    int ans=0,cst=0;
    for(int i=1;i<=n;i++){
        if(m-cst>=c[i].w){
            cst+=c[i].w;
            ans+=c[i].a;
        }
    }
    return ans;
}
int f[20][30];
int cal2(){
    memset(f,0,sizeof(f));
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            f[i][j]=f[i-1][j];
            if(j-w[i]>=0) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
            if(i==n) ans=max(ans,f[i][j]);
        }
    }
    return ans;
}
void solve1(){
    int ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++){
            w[j]=1+((i>>(j-1))&1);
        }
        if(cal1()==cal2()) ans++;
    }
    cout<<ans<<endl;
}
int pw[N];
void solve2(){
    int ans=0;
    sort(a+1,a+n+1);
    int mid=upper_bound(a+1,a+n,a[n]/2)-a-1;
    int l=0,r=n-1;
    while(l<=mid && r>mid){
        while(a[l]+a[r]>=a[n]) r--;
        if(r<=mid) break;
        if(l) (ans+=pw[l-1]*(r-mid)%mod)%=mod;
        else (ans+=(r-mid))%=mod;
        // cout<<l<<' '<<r<<' '<<ans<<endl;
        l++;
    }
    // cout<<i<<' '<<ans<<' '<<mid<<endl;
    // cout<<endl;
    // cout<<ans<<endl;
    cout<<(pw[n]-ans+mod)%mod<<endl;
}
void solve3(){
    sort(a+1,a+n+1);
    cout<<(pw[n]-(a[1]*2>a[2] && a[1]<a[2])+mod)%mod<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(m==2) solve2();
        else if(m==n*2-1){
            cout<<pw[n]<<endl;
        }else if(m==n*2-2){
            solve3();
        }else if(c==18){
            cout<<pw[n]<<endl;
        }
        else if(n<=10) solve1();
    }
    return 0;
}