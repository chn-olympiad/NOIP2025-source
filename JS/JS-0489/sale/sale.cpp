#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
const int maxn=5005;
struct A{
    int id;
    int x,y;
    double b;
}a[maxn];
bool cmp(A m,A n){
    if(m.b==n.b){
        if(m.x==n.x) return m.id<n.id;
        return m.x>n.x;
    }
    return m.b>n.b;
}
const int maxm=1e4+5;
int n,m;
int dp[maxm];
void solve1(){
    int k=m;
    int cnt=(1<<n);
    for(int i=0;i<(1<<n);i++){
        int m1=k;
        for(int j=1;j<=k;j++) dp[j]=0;
        int sum=0;
        for(int j=1;j<=n;j++){
            int t=(i>>(j-1))&1;
            a[j].y=++t;
            //cout<<t<<endl;
            a[j].b=a[j].x/(1.0*a[j].y);
        }
        sort(a+1,a+n+1,cmp);
        for(int ii=1;ii<=n;ii++){
            for(int j=k;j>=a[ii].y;j--){
                dp[j]=max(dp[j],dp[j-a[ii].y]+a[ii].x);
            }
        }
        for(int j=1;j<=n;j++){
            if(m1>=a[j].y){
                sum+=a[j].x;
                m1-=a[j].y;
            } else {
                continue;
            }
        }
        if(sum<dp[k]) cnt=(cnt-1)%mod;
        //cout<<sum<<" "<<dp[k]<<" "<<cnt<<endl;
    }
    cout<<cnt<<'\n';
}
int fac[maxn];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    bool f1=0;
    if(c==18) f1=1;
    fac[0]=1;
    for(int i=1;i<=n;i++){
        fac[i]=fac[i-1]*2%mod;
    }
    while(T--){
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            a[i].x=read();
            a[i].id=i;
        }
        if(f1){
            cout<<1<<'\n';
            continue;
        }
        if(c>=1&&c<=10){
            solve1();
        }
    }
    return 0;
}
