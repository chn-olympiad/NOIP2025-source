#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1000010;
const ll p=998244353ll;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
ll power(ll x,ll y){
    ll res=1;
    for(;y;y>>=1){
        if(y&1) res=res*x%p;
        x=x*x%p;
    }
    return res;
}

ll fac[N],inv[N],pw2[N];

ll C(ll x,ll y){
    if(x<y||x<0||y<0) return 0;
    return fac[x]*inv[y]%p*inv[x-y]%p;
}

void init(ll n){
    fac[0]=1;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%p;
    inv[n]=power(fac[n],p-2);
    for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%p;
    pw2[0]=1;
    for(int i=1;i<=n;i++) pw2[i]=pw2[i-1]*2%p;
}

ll n,m;
struct node{
    ll a,id;
}a[N];
ll ans;

void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i].a=read(),a[i].id=i;
    sort(a+1,a+n+1,[&](node x,node y)->bool{return x.a==y.a?x.id<y.id:x.a>y.a;});
    // for(int i=1;i<=n;i++) cout<<a[i].a<<" ";cout<<endl;
    ll L=0;ans=0;
    for(int i=2;i<=n;i++){
        while(L+1<=n&&a[L+1].a>=a[i].a*2) L++;
        ll R=1,pos=0;
        for(int j=L+1;j<i;j++){
            if(a[i].a==a[j].a) break;
            while(R<=n&&a[R].a+a[i].a>=a[j].a) R++;
            ll num=m-1-(j-1)-1,cnt=i-2;
            // cout<<j<<" "<<i<<" : "<<L<<" "<<pos<<" "<<R<<"  "<<cnt<<" "<<num<<" "<<R<<endl;
            ans=(ans+C(cnt,num)*pw2[n-max(R,(ll)i+1)+1]%p)%p;
        }
    }
    write((power(2,n)-ans+p)%p),putchar('\n');
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(20000);
    ll c=read(),T=read();
    while(T--) solve();
    return 0;
}