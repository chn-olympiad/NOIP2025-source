#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll x=0, f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
inline void write(ll x){
    if(x==0){
        putchar('0');
        putchar('\n');
        return;
    }
    if(x<0){
        putchar('-');
        x=-x;
    }
    ll cnt=0;
    char F[200];
    while(x>0){
        F[cnt++]=x%10+'0';
        x/=10;
    }
    while(cnt>0){
        putchar(F[--cnt]);
    }
    putchar('\n');
    return;
}
ll t[200020], n, a[50050], q, l, r, mx, ans, mod;
void pu(ll k){
    t[k]=t[k<<1]+t[k<<1|1];
    return;
}
void bud(ll k, ll l, ll r){
    if(l==r) t[k]=a[l];
    else{
        ll m=(l+r)>>1;
        bud(k<<1,l,m);
        bud(k<<1|1,m+1,r);
        pu(k);
    }
    return;
}
ll fnd(ll k, ll l, ll r, ll x, ll y){
    if(x<=l&&r<=y){
        return t[k];
    }
    else{
        ll ans=0, m=(l+r)>>1;
        if(x<=m) ans+=fnd(k<<1,l,m,x,y);
        if(m<y) ans+=fnd(k<<1|1,m+1,r,x,y);
        return ans;
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    bud(1,1,n);
    q=read();
    while(q--){
        l=read();
        r=read();
        ans=0;
        for(int i=1;i<=n;i++){
            mx=-1e9;
            for(int len=l-1;len<r;len++){
                for(int j=i-len;j<=i;j++){
                    if(j<=0||n<j+len) continue;
                    mx=max(mx,fnd(1,1,n,j,j+len));
                }
                //cout << mx << endl;
            }
            //cout << endl;
            mx*=i
            if(mx<0){mx=mx+(1<<63);mx=mx+(1<<63);}
            //cout << mx << endl;
            ans^=mx;
            //cout << ans << endl << endl;
        }
        
        write(ans);
    }
    return 0;
}
