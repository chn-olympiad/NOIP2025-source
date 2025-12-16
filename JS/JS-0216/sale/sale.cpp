#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int c,T;
long long a[5010],w[5010],ans,n,m,cu;
struct node{
    double x;
    int id;
}t[5010];
bool operator < (const node &o,const node &p){
    if(o.x==p.x&&a[o.id]==a[p.id]) return o.id<p.id;
    if(o.x==p.x) return a[o.id]>a[p.id];
    return o.x>p.x;
}
template<typename T> inline void read(T &x){
    x=0;
    char ch=getchar();
    bool f=true;
    while(!isdigit(ch)){
        if(ch=='-') f=false;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=f?x:-x;
}
template<typename T> inline void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10^48);
}
inline long long fastpow(long long a,long long n){
    long long ans=1;
    a%=mod;
    while(n){
        if(n&1) ans=(ans*a)%mod;
        a=(a*a)%mod;
        n>>=1;
    }
    return ans;
}
inline void solve0(int dep,long long ww,long long last){
    if(dep>n){
        cu=max(cu,ww);
        return;
    }
    solve0(dep+1,ww,last);
    if(last>=w[dep+1]) solve0(dep+1,ww+a[dep+1],last-w[dep+1]);
}
inline long long check(){
    long long m2=m;
    long long s=0;
    for(int i=1;i<=n;++i){
        t[i].x=(1.0*a[i])/(1.0*w[i]);
        t[i].id=i;
    }
    sort(t+1,t+n+1);
    for(int i=1;i<=n;++i)
        if(m2>=w[t[i].id]){
            m2-=w[t[i].id];
            s+=a[t[i].id];
        }
    return s;
}
inline void solve(int dep,int val){
    if(dep>n){
        cu=0;
        solve0(1,0,m);
        if(m>=w[1]) solve0(1,a[1],m-w[1]);
        if(check()==cu) ++ans;
        return;
    }
    w[dep]=val;
    if(dep<n){
        solve(dep+1,1);
        solve(dep+1,2);
    }
    else solve(dep+1,1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c),read(T);
    while(T--){
        ans=0;
        read(n),read(m);
        for(int i=1;i<=n;++i)
            read(a[i]);
        if(c==18) write(fastpow(2,n)),putchar('\n');
        if(c>=7&&c<=9||c==14||c==15){
            sort(a+1,a+n+1);
            ans+=fastpow(2,n);
            long long cnt=0;
            for(int i=1;i<n;++i)
                for(int j=i+1;j<n;++j){
                    if(a[i]+a[j]<a[n]&&(0.5*a[n])<(1.0*a[i])+(1.0*a[j])) ++cnt;
                }
            ans=(ans-cnt+mod)%mod;
            write(ans),putchar('\n');
        }
        else{
            solve(1,1);
            solve(1,2);
            write(ans%mod),putchar('\n');
        }
    }
    return 0;
}