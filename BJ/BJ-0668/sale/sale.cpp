#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    double v;int ty;
};
const int mod=998244353;
int f[5005][5005],k[5005],a[5005];
node b[5005],c[5005];
int n,m,ans;
void solve1(){
    cout<<k[n]<<endl;
    return;
}
void solve2(){
    if(m==1){
        cout<<(k[n]-f[n][m-1]+mod)%mod<<endl;
    }else{
        cout<<(k[n]-f[n][m-1]+f[n-1][m-2]+mod)%mod<<endl;
    }
    return;
}
void solve3(){
    sort(a+1,a+n+1);
    if(a[1]*2>a[2] && a[1]!=a[2]){
        cout<<k[n]-1<<endl;
    }else{
        cout<<k[n]<<endl;
    }
    return;
}
bool cmp(node x,node y){
     if(x.v==y.v){
        return x.ty>y.ty;
     }
     return x.v>y.v;
}
bool check(){
    for(int i=1;i<=n;i++){
        b[i]=c[i];
    }
    sort(b+1,b+n+1,cmp);
    int pos=0;
    for(int i=1;i<=n;i++){
        if(m==1){
            return true;
        }
        if(m==2){
            pos=i;break;
        }
        m-=b[i].ty;
    }
    if(!pos || b[pos].ty==2){
        return true;
    }
    int cnt1=b[pos].v,cnt2=0;
    for(int i=pos+1;i<=n;i++){
        if(b[i].ty==1){
            cnt1+=b[i].v;break;
        }
    }
    for(int i=pos+1;i<=n;i++){
        if(b[i].ty==2){
            cnt2+=2ll*b[i].v;break;
        }
    }
    return cnt1>=cnt2;
}
void dfs(int x){
    if(x==n+1){
        ans+=check();
        return;
    }
    c[x].ty=1;c[x].v=a[x];dfs(x+1);
    c[x].ty=2;c[x].v=1.0*a[x]/2;dfs(x+1);
    return;
}
void solve4(){
    ans=0;dfs(1);cout<<ans<<endl;
    return;
}
void solve5(){
    sort(a+1,a+n+1);
    int ans=0;
    for(int i=1;i<n;i++){
        if(a[i]*2>a[n]){
            bool op=1;
            for(int j=i-1;j;j--){
                if(a[i]+a[j]<a[n]){
                    ans=(ans+k[j])%mod;op=0;break;
                }
            }
            ans+=op;
        }
    }
    cout<<(k[n]-ans+mod)%mod<<endl;
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    k[0]=1;
    for(int i=1;i<=5000;i++){
        k[i]=k[i-1]*2ll%mod;
    }
    for(int i=0;i<=5000;i++){
        f[i][0]=1;
        for(int j=1;j<=i;j++){
            f[i][j]=(f[i-1][j]+f[i-1][j-1])%mod;
        }
    }
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18 || c==16){
            solve1();
        }
        if(c==10 || c==11 || c==12 || c==19 ||c==20){
            solve2();
        }
        if(c==17){
            solve3();
        }
        if(c<=5){
            solve4();
        }
        if(c==7 || c==8 || c==9 || c==14 || c==15){
            solve5();
        }
    }
    return 0;
}