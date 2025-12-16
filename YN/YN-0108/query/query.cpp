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
const ll N=5e4+6;
ll n,a[N],q,s[N],Len,f[N],id[N],b[N];
void update(int x,int y,ll z){
    if (id[x]==id[y]){
        for (int i=x;i<=y;++i){
            b[i]=max(b[i],z);
        }
    }else{
        for (int i=x;id[x]==id[i];++i){
            b[i]=max(b[i],z);
        }
        for (int i=id[x]+1;i<id[y];++i){
            f[i]=max(f[i],z);
        }
        for (int i=y;id[y]==id[i];--i){
            b[i]=max(b[i],z);
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    r(n);
    Len=sqrt(n);
    for (int i=1;i<=n;i++){
        r(a[i]);
        id[i]=i/Len+1;
        s[i]=s[i-1]+a[i];
    }
    r(q);
    while(q--){
        ll x,y;
        r(x),r(y);
        for (int i=1;i<=n;i++)
        {
            f[i]=b[i]=-1e18;
        }
        for (int len=x;len<=y;len++){
            for (int i=1;i+len-1<=n;i++){
                int u=i+len-1;
                update(i,u,s[u]-s[i-1]);
            }
        }
        unsigned ll ans=0;
        for (unsigned ll i=1;i<=n;i++){
            ans^=i*max(f[id[i]],b[i]);
        }
        cout << ans << "\n";
    }
    return 0;
}
