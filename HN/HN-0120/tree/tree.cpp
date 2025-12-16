#include<bits/stdc++.h>
using namespace std;
#define i64 long long 
// #define int long long
#define u64 unsigned long long
#define SPACE putchar(' ')
#define endl putchar('\n')
template<typename T>void read(T &x){
    x=0;
    int f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=~f+1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=x*f;
}
template<typename T> void write(T x){
    static int buf[40],top;
    top=0;
    if(x<0){
        putchar('-');
        x=~x+1;
    }
    while(x){
        buf[++top]=x%10;
        x/=10;
    }
    if(!top) buf[++top]=0;
    while(top)putchar(buf[top--]^48);

}

template<typename T,typename ...Args> void read(T &x,Args &...args){
    read(x);
    read(args...);
}
template<typename T,typename ...Args> void write(T x,Args ...args){
    write(x);
    SPACE;
    write(args...);
}
#define N 20
#define lowbit(x) (x&-x)
int T,n,h;
struct node{
    int u,v,nxt;
}edge[N<<2];
int head[N],tot;
i64 dp[18][1<<19];
vector<int> g[N];
void add(int u,int v){
    edge[++tot]={u,v,head[u]};
    head[u]=tot;
}
int son[N];
int mex(int k){
    for(int j=1;j<=18;++j){
        if(!(k&(1<<(j-1)))) return j-1;
    }
    return 18;
}
i64 ans;
int shao(int x){
    int num=0;
    while(x){
        num+=(x%2);
        x/=2;
    }
    return num;
}
void dfs(int u,int fath){
    int kids=0;
    son[u]=1;
    for(int i=head[u];i;i=edge[i].nxt){
        int v=edge[i].v;
        if(v==fath) continue;
        kids++;
        dfs(v,u);
        son[u]+=son[v];
    }
    if(son[u]==1){
        // for(int i=1;i<=n;++i){
        //     dp[u][(1<<i-1)]=(i==0);
        // }
    }else{
        for(int i=head[u];i;i=edge[i].nxt){
            int v=edge[i].v;
            if(v==fath) continue;
            for(int k=1;k<(1<<n);++k){
                if(shao(k)>son[u]) continue;
                if(k>=(1<<n)) break;
                i64 pre=dp[u][k];
                for(int l=1;l<=n;++l){
                    // if((k&(1<<l-1))==0) continue;
                    int lk=(k^(1<<l-1));
                    dp[u][k]=max(dp[u][k],max(pre+dp[v][k],pre+dp[v][lk]));
                }
            }
        }
    }
        write(u);endl;
            for(int k=1;k<(1<<n);++k){
                if(shao(k)>son[u]) continue;
                dp[u][k]+=mex(k);
                ans=max(ans,dp[u][k]);
                write(k,dp[u][k]);putchar('|');
                
            }endl;
}
int tmp[N];
i64 res=0;
int check(int u,int fath){
    int k=(1<<tmp[u]);
    for(int i=head[u];i;i=edge[i].nxt){
        int v=edge[i].v;
        if(v==fath) continue;
        k|=check(v,u);
    }
    res+=mex(k);
    return k;
}
void pian(int now){
    if(now==n+1){
        res=0;
        // write(check(1,0));endl;
        check(1,0);
        // if(ans<res){
        //     for(int i=1;i<=n;++i) write(tmp[i]),SPACE;
        //     endl;
        // }
        ans=max(ans,res);
        return ;
    }
    for(int i=0;i<n;++i){
        tmp[now]=i;
        pian(now+1);
    }
}
void solve(){
    int i,j;
    read(n,h);
    tot=0;
    for(i=1;i<=n;++i) head[i]=0;
    ans=0;
    for(i=2;i<=n;++i){
        int fath;
        read(fath);
        add(i,fath);
        add(fath,i);
    }
    ans=0;
    pian(1);
    write(ans);
    endl;
    // dfs(1,0);
    // write(ans);endl;
}
signed main(){
    int i,j;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    read(T);
    // for(j=0;j<(1<<18);++j){
    //     int t=shao(j);
    //     g[t].emplace_back(j);
    // }
    // for(i=1;i<3;++i){
    //     for(int v:g[i]) write(v),SPACE;
    //     endl;
    // }
    // write(mex(3));
    while(T--){
        solve();
    }
    return 0;
}