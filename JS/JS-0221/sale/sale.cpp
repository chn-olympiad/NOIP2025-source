#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=998244353;
int n,m,a[5005],f[15][44];
int power(int a,int b,int p){
    int ans=1%p;
    for(;b;b>>=1){
        if(b&1) ans=ans*a%p;
        a=a*a%p;
    }
    return ans;
}
int getinv(int x){
    return power(x,p-2,p);
}
struct node{
    int a,w;
}t[5005];
bool cmp1(node a,node b){
    return a.a>b.a;
}
bool cmp2(node a,node b){
    if(a.a*2/a.w==b.a*2/b.w) return a.a>b.a;
    else return a.a*2/a.w>b.a*2/b.w;
}
bool check(){
    int now=0,ans1=0,ans2=0,cnt=0;
    sort(t+1,t+n+1,cmp2);
    for(int i=1;i<=n;i++)
        if(now+t[i].w<=m) ans1+=t[i].a,now+=t[i].w;
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++){
        for(int j=m;j>=0;j--)
            if(j>=t[i].w) f[i][j]=max(f[i-1][j],f[i-1][j-t[i].w]+t[i].a);
            else f[i][j]=f[i-1][j];
    }
    return ans1==f[n][m];
}
void solve1(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld",&t[i].a);
    int ans=0;
    for(int k=0;k<(1<<n);k++){
        sort(t+1,t+n+1,cmp1);
        for(int i=1;i<=n;i++)
            t[i].w=((k>>(i-1))&1)+1;
        if(check()) ans++;
    }
    printf("%lld\n",ans);
}
void solve7(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    int ans=2;
    for(int i=2;i<=n;i++)
        if(a[i]*2<=a[1]) ans++;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(i==1)
                (ans+=power(2,n-j,p))%=p;
            else if(a[1]>=a[i]*2&&a[1]>=a[i]+a[j])
                (ans+=power(2,n-j,p))%=p;
            else if(a[1]<a[i]*2&&a[1]<=a[i]+a[j])
                (ans+=power(2,n-j,p))%=p;
        }
    }
    printf("%lld\n",ans);
}
void solve16(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    int ans=power(2,n,p);
    printf("%lld\n",ans);
}
void solve17(){
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    int ans=power(2,n,p);
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    if(a[n]*2>=a[n-1]&&a[n]<a[n-1]) ans=(ans+p-1)%p;
    printf("%lld\n",ans);
}
int frac[10005],finv[10005];
int sum[10005],tot[10005];
int C(int n,int m){
    return (frac[n]*finv[m]%p*finv[n-m]%p);
}
void solveB(){
    scanf("%lld%lld",&n,&m);
    memset(a,0,sizeof(a));
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        sum[i]=1,tot[i]=1;
        if(a[i]==a[i-1]) sum[i]=sum[i-1]+1,tot[i]=tot[i-1]+1;
    }
    for(int i=n;i>=1;i--)
        if(a[i]==a[i+1]) tot[i]=tot[i+1];
    //for(int i=1;i<=n;i++)
        //cout<<sum[i]<<' '<<tot[i]<<endl;
    int ans=1;
    for(int i=1;i<=n;i++){
        if(i>=m||(m-i)%2==0||m>=2*n-i){
            //cout<<i<<endl;
            (ans+=(C(n,i)))%=p;
            continue;
        }
        int x=(m+i-1)/2;
        (ans+=C(tot[x],sum[x])*C(x,i)%p)%=p;
    }
    cout<<ans<<endl;
}
int c,tt;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&tt);
    if(c<=5){
        while(tt--) solve1();
        return 0;
    }
    if((c>=7&&c<=9)||(c==14||c==15)){
        while(tt--) solve7();
        return 0;
    }
    if(c==10||c==11||c==12||c==19||c==20){
        frac[0]=finv[0]=1;
        for(int i=1;i<=10000;i++) frac[i]=frac[i-1]*i%p;
        for(int i=1;i<=10000;i++) finv[i]=getinv(frac[i]);
        while(tt--) solveB();
        return 0;
    }
    if(c==16||c==18){
        while(tt--) solve16();
        return 0;
    }
    if(c==17){
        while(tt--) solve17();
        return 0;
    }
    return 0;
}
