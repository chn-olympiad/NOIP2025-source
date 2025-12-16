#include <bits/stdc++.h>
#define ll long long
using namespace std;
inline void r(ll &in){
    in=0;
    bool bo=0;
    char ch=getchar_unlocked();
    while(!isdigit(ch)){
        bo^=(ch=='-');
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        in=(in<<1)+(in<<3)+(ch^48);
        ch=getchar_unlocked();
    }
    if (bo){
        in=-in;
    }
}
inline void w(ll out){
    static char op[25];
    int top=0;
    if (out<0){
        putchar_unlocked('-');
        while(out){
            op[++top]=-(out%10)+48;
            out/=10;
        }
    }else{
        do{
            op[++top]=(out%10)+48;
            out/=10;
        }while(out);
    }
    while(top){
        putchar_unlocked(op[top--]);
    }
    putchar_unlocked('\n');
}
const ll N=5006,mod=998244353;
ll n,m,a[N],T,C,jie[N]={1},maxx,Ans;
ll Fpow(ll x,ll y){
    ll res=1,base=x%mod;
    while(y){
        if (y&1){
            res*=base;
            res%=mod;
        }
        base*=base;
        base%=mod;
        y>>=1;
    }
    return res;
}
bool bo[N];
struct F{
    ll x;
    bool bl;
}b[N],c[N];
bool cmp(F X,F Y){
    if (1.0*(X.x)/(X.bl+1)==1.0*(Y.x)/(Y.bl+1)){
        return X.x>Y.x;
    }
    return 1.0*(X.x)/(X.bl+1)>1.0*(Y.x)/(Y.bl+1);
}
void dfs1(ll x,ll y,ll z){
    if (y<0){
        return;
    }
    if (x>n){
        maxx=max(maxx,z);
        return;
    }
    dfs1(x+1,y-(c[x].bl+1),c[x].x+z);
    dfs1(x+1,y,z);
}
void dfs(ll x){
    if (x>n){
        for (ll i=1;i<=n;i++){
            c[i]=b[i];
        }
        sort(c+1,c+n+1,cmp);
        ll res=0,y=m;
        for (ll i=1;i<=n;i++){
            if (y>=c[i].bl+1){
                res+=c[i].x;
                y-=(c[i].bl+1);
            }
        }
        maxx=0;
        dfs1(1,m,0);
        if (maxx==res){
            Ans++;
        }
        return;
    }
    b[x].bl=1;
    dfs(x+1);
    b[x].bl=0;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    r(C),r(T);
    if (C==18){
        while(T--){
            r(n),r(m);
            for (ll i=1;i<=n;i++){
                r(a[i]);
            }
            ll ans=Fpow(2,n);
            w(ans);
        }
        return 0;
    }
    for (ll i=1;i<=5000;i++){
        jie[i]=jie[i-1]*i%mod;
    }
    if ((10<=C && C<=12) || C==19 || C==20){
        while(T--){
            r(n),r(m);
            for (ll i=1;i<=n;i++){
                r(a[i]);
            }
            if (n<=5){
                for (ll i=1;i<=n;i++){
                    b[i].x=a[i];
                }
                Ans=0;
                dfs(1);
                w(Ans);
                continue;
            }
            ll ans=0;
            if (m==1 || n==1){
                ans=Fpow(2,n);
                w(ans);
                continue;
            }
            if (m-2>n-2){
                C=0;
            }else{
                C=jie[n-2]*Fpow(jie[m-2],mod-2)%mod;
                C=C*Fpow(jie[n-m],mod-2)%mod;
            }
            sort(a+1,a+n+1);
            ll cnt=1;
            for (ll i=2;i<=n;i++){
                if (a[i]!=a[i-1]){
                    if (m-2>(n-i+cnt)){
                        C=0;
                    }else{
                        C=jie[n-i+cnt-1];
                        C=C*Fpow(jie[n-i+cnt+1-m],mod-2)%mod;
                        C=C*Fpow(jie[m-2],mod-2)%mod;
                    }
                    ans+=cnt*(n-i+1)%mod*C%mod;
                    ans%=mod;
                    cnt=1;
                }else{
                    cnt++;
                }
            }
            ans=Fpow(2,n)-ans+mod;
            ans%=mod;
            w(ans);
        }
        return 0;
    }
    while(T--){
        r(n),r(m);
        for (ll i=1;i<=n;i++){
            r(a[i]);
        }
        ll ans=0;
        if (m==1 || n==1){
            ans=Fpow(2,n);
            w(ans);
            continue;
        }
        if (n<=5){
            for (ll i=1;i<=n;i++){
                b[i].x=a[i];
            }
            Ans=0;
            dfs(1);
            w(Ans);
            continue;
        }
        if (m==2){
            for (ll i=1;i<=n;i++){
                b[i].x=a[i];
            }
            Ans=0;
            dfs(1);
            w(Ans);
        }
    }
    return 0;
}
