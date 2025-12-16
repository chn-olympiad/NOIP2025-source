#include<bits/stdc++.h>
using namespace std;
namespace SR{void main();}
signed main(){SR::main();return 0;}
namespace SR{
    typedef long long ll;
    int read(){
        char ch;int f=1;
        for(ch=getchar();ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f=-1;
        int x=ch-'0';
        for(ch=getchar();ch>='0'&&ch<='9';ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
        return x*f;
    }
    void write(ll x){
        if(x<0) putchar('-'),x=-x;
        if(x<10) putchar(x+'0');
        else write(x/10),putchar(x%10+'0');
    }
    constexpr int N=8005;
    int n,m;
    struct edge{int to,nxt;};
    edge g[N<<1];int head[N],tot,cnt[N];
    void add(int u,int v){g[++tot]=(edge){v,head[u]};head[u]=tot;cnt[u]++;}
    int ans,sz[N],dep[N],len[N];
    void dfs(int pos,int f){
        dep[pos]=dep[f]+1;sz[pos]=1;len[pos]=0;
        for(int i=head[pos];i;i=g[i].nxt){
            if(g[i].to==f) continue;
            dfs(g[i].to,pos);
            sz[pos]+=sz[g[i].to];
            len[pos]=max(len[pos],len[g[i].to]);
        }
        len[pos]++;
    }
    void dfs2(int pos,int f){
        if(len[pos]==1){ans++;return ;}
        if(len[pos]==2){ans++;ans+=sz[pos];return ;}
        else if(len[pos]>2){
            int maxn=0;
            for(int i=head[pos];i;i=g[i].nxt){
                if(g[i].to==f) continue;
                maxn=max(maxn,sz[g[i].to]);
                dfs2(g[i].to,pos);
            }
            ans+=maxn+1;
        }
    }
    void solve(){
        ans=0;
        n=read();m=read();
        for(int i=2;i<=n;i++) add(read(),i);
        dfs(1,0);
        dfs2(1,0);
        // for(int i=1;i<=n;i++) cout<<sz[i]<<" "<<dep[i]<<" "<<len[i]<<endl;
        write(ans);putchar('\n');
    }
    void main(){
        freopen("tree.in","r",stdin);
        freopen("tree.out","w",stdout);
        int t=read();while(t--) solve();
        // return 0;
    }
}