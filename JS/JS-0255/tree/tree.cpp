#include <bits/stdc++.h>
using namespace std;
const int N=8e3+3;
int n,t,m,fa[N],faa,d[N],h,f[N],p[N],q[N],r[N];
long long ans;
bool hh[N];
vector<int> b[N];
void dfs(int u){
    r[u]=1;
    for(int &v:b[u]){
        d[v]=d[u]+1;
        h=max(h,d[v]);
        dfs(v);
        r[u]+=r[v];
    }
}
long long dfs2(int u){
    if(b[u].empty()){
        f[fa[u]]++;
        return 0;
    }
    if(hh[u]){
        ans++;
        ans+=b[u].size()+1;
        p[u]=b[u].size();
        q[u]=p[u]+2;
//cout<<"e"<<u<<' '<<b[u].size()<<endl;
        return p[u];
    }
    long long re=0;
    for(int &v:b[u]){
        re=max(re,dfs2(v));
        q[u]+=q[v];
    }
    for(int &v:b[u]){
        if(re!=p[v]&&p[v]&&q[v]<d[v]*r[v]){
                ans-=q[v];
                f[u]+=r[v];
        }
    }
//cout<<"re"<<u<<' '<<1+re<<endl;
    p[u]=1+re+f[u];
    ans+=p[u]+1;
    q[u]+=p[u]+1;
    return p[u];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
//cout<<"HH"<<endl;
        ans=0;
        memset(b,0,sizeof(b));
        scanf("%d%d",&n,&m);
        memset(hh,1,sizeof(hh));
        memset(fa,0,sizeof(fa));
        memset(f,0,sizeof(f));
        memset(p,0,sizeof(p));
        memset(q,0,sizeof(q));
        memset(r,0,sizeof(r));
        for(int i=2;i<=n;i++){
            scanf("%d",&faa);
            fa[i]=faa;
            b[faa].push_back(i);
        }
        d[1]=0;
        dfs(1);
        for(int i=1;i<=n;i++){
//cout<<r[i]<<' ';
            if(b[i].empty())hh[i]=0;
            for(int &v:b[i]){
                if(!b[v].empty())hh[i]=0;
            }
        }
        dfs2(1);
        printf("%lld\n",ans);
    }
    return 0;
}