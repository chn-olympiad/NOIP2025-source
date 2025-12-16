#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+6;
ll n,m,id,maxx,s[N],ans;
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
struct F{
    ll a,b,id;
}f[N];
bool cmp(F X,F Y){
    return X.a<Y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    r(n),r(m);
    f[0].a=1e18,f[0].b=1e18;
    for (ll i=1;i<=n;i++){
        r(f[i].a),r(f[i].b);
        f[i].id=i;
        if (f[i].a+f[i].b<f[id].a+f[id].b){
            id=i;
        }
    }
    ll k=(m/(f[id].a+f[id].b));
    m-=k*(f[id].a+f[id].b);
    ll A=f[id].a,B=f[id].b;
    f[id].a=f[id].b=1e18;
    maxx=m;
    sort(f+1,f+n+1,cmp);
    for (ll i=1;i<n;i++){
        s[i]=s[i-1]+f[i].a;
    }
    ll L=1,R=n-1;
    id=0;
    while(L<=R){
        ll mid=L+R>>1;
        if (s[mid]<=m){
            id=mid;
            L=mid+1;
        }else{
            R=mid-1;
        }
    }
    ans=2*k+id;
    for (ll i=1;i<n;i++){
        if (i&1){
            m+=B;
        }else{
            m+=A;
        }
        m-=f[i].a;
        if (m<0){
            continue;
        }
        L=i,R=n-1,id=i;
        while(L<=R){
           ll mid=L+R>>1;
           if (s[mid]-s[i]<=m){
                id=mid;
                L=mid+1;
           } else{
               R=mid-1;
           }
        }
        ans=max(ans,2*k+id-i);
    }
    m=maxx;
    if (m<A){
        w(ans);
        return 0;
    }
    m-=A;
    L=1,R=n-1;
    id=0;
    while(L<=R){
        ll mid=L+R>>1;
        if (s[mid]<=m){
            id=mid;
            L=mid+1;
        }else{
            R=mid-1;
        }
    }
    ans=max(ans,2*k+1+id);
    for (ll i=1;i<n;i++){
        if (i&1){
            m+=A;
        }else{
            m+=B;
        }
        m-=f[i].a;
        if (m<0){
            continue;
        }
        L=i,R=n-1,id=i;
        while(L<=R){
           ll mid=L+R>>1;
           if (s[mid]-s[i]<=m){
                id=mid;
                L=mid+1;
           } else{
               R=mid-1;
           }
        }
        ans=max(ans,2*k+id-i+1);
    }
    w(ans);
    return 0;
}
