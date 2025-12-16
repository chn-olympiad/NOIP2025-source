#include<cstdio>
#include<forward_list>
#include<cstring>
#include<algorithm>
using namespace std;

const int maxn=8005,maxm=805;
int T,n,m;
int dep[maxn];

struct map{
    forward_list<int> e[maxn];

    #define pf push_front
    inline void insert(int u,int p){e[p].pf(u);}

    inline forward_list<int>& operator[](int p){return e[p];}

    inline void clear(){for(int i=1;i<=n;i++) e[i].clear();}
} mp;

namespace s1{
    int ans;
    int siz[15];
    int s[15];
    int a[15];

    void sizcal(int u){
        siz[u]=1;
        for(int nxt : mp[u]){
            sizcal(nxt);
            siz[u]+=siz[nxt];
        }
    }

    int anscal(int p){
        int ret=0;
        s[p]|=(1<<a[p]);
        for(int nxt : mp[p]){
            ret+=anscal(nxt);
            s[p]|=s[nxt];
        }
        for(int i=0;i<=n;i++)
            if(!(s[p]&(1<<i))) {ret+=i; break;}

        return ret;
    }

    void dfs(int p){
        if(p>n) {
            memset(s,0,sizeof s);
            ans=max(ans,anscal(1)); return;
        }

        for(int i=0;i<=max(siz[p],dep[p]);i++)
            {a[p]=i; dfs(p+1);}
    }

    inline void solve(){
        sizcal(1);
        dfs(1);
        printf("%d\n",ans);
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    scanf("%d",&T);
    int p;
    while(T--){
        scanf("%d%d",&n,&m);
        memset(dep,0,sizeof(int) * (n+1));
        mp.clear();
        dep[1]=1;

        for(int i=2;i<=n;i++){
            scanf("%d",&p);
            mp.insert(i,p);
            dep[i]=dep[p]+1;
        }
        if(n<=13) s1::solve();
    }

    return 0;
}