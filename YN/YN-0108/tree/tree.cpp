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
const ll N=16;
ll T,n,m,f[N],val[N],a[N],sum,ans;
vector<ll>e[N];
bool bo[N][N];
bitset<N>bl[N];
void dfs1(ll x){
    bl[x]=0;
    bl[x][a[x]]=1;
    val[x]=0;
    for (ll i=0;i<e[x].size();i++){
        ll v=e[x][i];
        if (v!=f[x]){
            dfs1(v);
            bl[x]|=bl[v];
            val[x]=max(val[x],val[v]);
        }
    }
    for (ll i=val[x];i<=n;i++){
        if (bl[x][i]==0){
            val[x]=i;
            break;
        }
    }
    sum+=val[x];
}
void dfs(ll x){
    if (x>n){
        sum=0;
        dfs1(1);
        ans=max(ans,sum);
        return;
    }
    for (ll i=0;i<n;i++){
        if (!bo[x][i]){
            a[x]=i;
            bo[f[x]][i]=1;
            dfs(x+1);
            bo[f[x]][i]=0;
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    r(T);
    while(T--){
        r(n),r(m);
        for (ll i=1;i<=n;i++){
            e[i].clear();
        }
        for (ll i=2;i<=n;i++){
            r(f[i]);
            e[i].push_back(f[i]);
            e[f[i]].push_back(i);
        }
        ans=0;
        dfs(1);
        w(ans);
    }
    return 0;
}
