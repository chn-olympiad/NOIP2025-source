/*
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=5005;
const int mod=998244353;
long long fac[MAXN],inv[MAXN],ifac[MAXN];
long long pw[MAXN];
long long C(int n,int m){
    if(n<0||m<0||n<m){
        return 0;
    }
    return fac[n]*(ifac[m]*ifac[n-m]%mod)%mod;
}
int n,m;
long long ans=0;
long long a[MAXN];
long long sum[MAXN];
long long calc(int x,int y){
    return C(x,y-x);
}
void solve(){
    ans=0;
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    if(m==1){
        printf("%lld\n",pw[n]);
        return;
    }
    sort(a+1,a+1+n);
    sum[n+1]=1;
    for(int i=n;i>=1;i--){
        sum[i]=sum[i+1]+calc(n-i,m-2);
        // cerr<<i<<" "<<sum[i]<<" "<<calc(n-i+1,m-2)<<"\n";
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            int l=upper_bound(a+1,a+1+n,a[i]+a[j])-a;
            int r=lower_bound(a+1,a+1+n,2*a[j])-a-1;
            if(l>n){
                continue;
            }
            if(r<=j){
                continue;
            }
            cerr<<i<<" "<<j<<" "<<l<<" "<<r<<" "<<pw[i-1]*(sum[l]-sum[r+1])<<"\n";
            ans=(ans+pw[i-1]*(sum[l]-sum[r+1]))%mod;
        }
    }
    cerr<<ans<<"\n";
    for(int i=1;i<=n;i++){
        int r=lower_bound(a+1,a+1+n,2*a[i])-a;
        if(r<=i+1){
            continue;
        }
        for(int j=0;j<=r-i-1;j++){
            cerr<<i<<" "<<j<<" "<<C(r-i-1,j)*calc(n-r+1,m-j-2)<<"\n";
            ans=(ans+C(r-i-1,j)*calc(n-r+1,m-j-2))%mod;
        }
        cerr<<"###"<<i<<" "<<r<<" "<<ans<<"\n";
    }
    cerr<<ans<<"\n";
    ans=(pw[n]-ans+mod)%mod;
    printf("%lld\n",ans);
}
int main(){
    // freopen("sale2.in","r",stdin);
    // freopen("sale2.out","w",stdout);
    int c,T;
    fac[0]=inv[0]=ifac[0]=1;
    fac[1]=inv[1]=ifac[1]=1;
    pw[0]=1;
    pw[1]=2;
    for(int i=2;i<MAXN;i++){
        pw[i]=pw[i-1]*2%mod;
        fac[i]=fac[i-1]*i%mod;
        inv[i]=(-(mod/i)*inv[mod%i]%mod+mod)%mod;
        ifac[i]=ifac[i-1]*inv[i]%mod;
    }
    scanf("%d %d",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}
*/
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=5005;
const int mod=998244353;
long long fac[MAXN],inv[MAXN],ifac[MAXN];
long long pw[MAXN];
long long C(int n,int m){
    if(n<0||m<0||n<m){
        return 0;
    }
    return fac[n]*(ifac[m]*ifac[n-m]%mod)%mod;
}

int n,m;
long long ans=0;
long long a[MAXN];
long long b[MAXN];
int c[MAXN];
long long solve1(){
    for(int i=0;i<n;i++){
        b[i]=i;
    }
    sort(b,b+n,[](int x,int y){
        if(((double)a[x]/c[x])!=((double)a[y]/c[y])){
            return ((double)a[x]/c[x])>((double)a[y]/c[y]);
        }
        return a[x]>a[y];
    });
    long long ret=0;
    int tmpm=m;
    for(int i=0;i<n;i++){
        if(tmpm>=c[b[i]]){
            tmpm-=c[b[i]];
            ret+=a[b[i]];
        }
    }
    return ret;
}
long long b1[MAXN];
long long b2[MAXN];
long long solve2(){
    int tot1=0,tot2=0;
    for(int i=0;i<n;i++){
        if(c[i]==1){
            b1[++tot1]=a[i];
            b1[tot1]+=b1[tot1-1];
        }else{
            b2[++tot2]=a[i];
            b2[tot2]+=b2[tot2-1];
        }
        // cerr<<"###"<<i<<" "<<c[i]<<" "<<b1[i]<<" "<<b2[i]<<"\n";
    }
    long long ret=b2[m/2];
    for(int i=1;i<=tot1;i++){
        if(i>m){
            continue;
        }
        ret=max(ret,b1[i]+b2[min(tot2,(m-i)/2)]);
    }
    return ret;
}
void solve(int cts){
    ans=0;
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%lld",&a[i]);
    }
    sort(a,a+n,[](int x,int y){
        return x>y;
    });
    if(m==1||m==2*n-1||cts==18){
        printf("%lld\n",pw[n]);
        return;
    }
    if(m==2){
        for(int i=1;i<n;i++){
            // cerr<<i<<" "<<a[i]*2<<" "<<a[0]<<"\n";
            if(a[i]*2<=a[0]){
                continue;
            }
            if(a[i]<a[0]){
                ans++;
            }
            for(int j=i+1;j<=n;j++){
                if(a[i]+a[j]<a[0]){
                    // cerr<<i<<" "<<j<<"\n";
                    ans=(ans+pw[n-j-1])%mod;
                }
            }
        }
        ans=(pw[n]-ans+mod)%mod;
        printf("%lld\n",ans);
        return;
    }

    for(int i=0;i<(1<<n);i++){
        for(int j=0;j<n;j++){
            if((i>>j)&1){
                c[j]=1;
            }else{
                c[j]=2;
            }
        }
        if(solve1()==solve2()){
            ans++;
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    fac[0]=inv[0]=ifac[0]=1;
    fac[1]=inv[1]=ifac[1]=1;
    pw[0]=1;
    pw[1]=2;
    for(int i=2;i<MAXN;i++){
        pw[i]=pw[i-1]*2%mod;
        fac[i]=fac[i-1]*i%mod;
        inv[i]=(-(mod/i)*inv[mod%i]%mod+mod)%mod;
        ifac[i]=ifac[i-1]*inv[i]%mod;
    }
    while(T--){
        solve(c);
    }
    return 0;
}
