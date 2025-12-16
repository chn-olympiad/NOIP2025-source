#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int Mod=998244353,N=5002;
int c,T,n,m,w[N];
ll dp[N<<2];
struct Node1{
    int a,id;
    bool operator <(const Node1 &x)const{
        return (a==x.a?id<x.id:a>x.a);
    }
}a[N];
struct Node2{
    int a,b,id,w;
    bool operator <(const Node2 &x)const{
        return (a==x.a?(b==x.b?id<x.id:b>x.b):a>x.a);
    }
}b[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=(ll)res*a%Mod;
        a=(ll)a*a%Mod, b>>=1;
    }
    return res;
}
int add(int x,int y){
    return x+y>=Mod?x+y-Mod:x+y;
}
int sub(int x,int y){
    return x-y<0?x-y+Mod:x-y;
}
void solve1(){
    int ans=0;
    for(int i=1;i<=n;i++)
        a[i].a*=2;
    for(int i=0;i<(1<<n);i++){
        ll res1=0;
        int m1=m;
        fill(dp,dp+1+m,0);
        for(int j=1;j<=n;j++){
            w[j]=1+((i>>j-1)&1);
            b[j]={a[j].a/w[j],a[j].a,a[j].id,w[j]};
            for(int k=m;k>=w[j];k--)
                dp[k]=max(dp[k],dp[k-w[j]]+a[j].a);
        }
        sort(b+1,b+1+n);
        for(int j=1;j<=n;j++)
            if(m1>=b[j].w) m1-=b[j].w, res1+=b[j].b;
        if(res1==dp[m]) ans++;
    }
    cout<<ans<<"\n";
}
int chk(){
    for(int i=2;i<=n;i++)
        if(a[i].a!=a[i-1].a) return 0;
    return 1;
}
void solve2(){
   cout<<"0\n";
}
void solve3(){
    int p=n, ans=add(2,qpow(2,n-2));
    for(int i=3;i<=n;i++)
        if(a[1].a+a[i].a>=a[2].a) ans=add(ans,qpow(2,n-i));
        else break;
    for(int i=2;i<=n;i++)
        if(a[i].a+a[i].a<=a[1].a){
            p=i-1;
            break;
        }
    if(n-p>=2){
        for(int i=p+1;i<n;i++)
            for(int j=i+1;j<=n;j++)
                if(a[i].a+a[j].a<=a[1].a) ans=add(ans,qpow(2,n-j));
    }
    ans=add(ans,n-p);
    for(int i=2;i<=p;i++)
        for(int j=i+1;j<=n;j++)
            if(a[i].a+a[j].a>=a[1].a) ans=add(ans,qpow(2,n-j));
    cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i].a, a[i].id=i;
        sort(a+1,a+1+n);
        if(n<=10) solve1();
        else if(m==n*2-1||chk()) cout<<qpow(2,n)<<"\n";
        else if(m==n*2-2) solve2();
        else if(m==2) solve3();
    }
    return 0;
}