#include<bits/stdc++.h>
namespace IO{
    int read(){
        int x=0,f=1;
        char ch=getchar_unlocked();
        while(ch<'0'||ch>'9'){
            if(ch=='-')f=-1;
            ch=getchar_unlocked();
        }
        while(ch>='0'&&ch<='9'){
            x=(x<<3)+(x<<1)+ch-'0';
            ch=getchar_unlocked();
        }
        return x*f;
    }
    void write(int x){
        if(x<0){
            x=-x;
            putchar_unlocked('-');
        }
        if(x<10){
            putchar_unlocked(x+'0');
            return;
        }
        write(x/10);
        putchar_unlocked(x%10+'0');
    }
}
using namespace IO;
namespace Z3k7223{
    const int N=8010;
    int n,m;
    int p[N];
    std::vector<int>g[N];
    int ans,now;
    int a[N];
    std::set<int>s[N];
    void dfs(int x,int fa){
        s[x].insert(a[x]);
        for(int v:g[x]){
            if(v==fa)continue;
            dfs(v,x);
            for(int p:s[v])s[x].insert(p);
        }
    }
    int mex(std::set<int>&t){
        for(int i=0;i<=n;i++){
            if(!t.count(i))return i;
        }
        return n+1;
    }
    void f(int x){
        if(x==n+1){
            for(int i=1;i<=n;i++){
                s[i].clear();
            }
            dfs(1,0);
            now=0;
            for(int i=1;i<=n;i++)now+=mex(s[i]);
            ans=std::max(ans,now);
            return;
        }
        for(int i=0;i<n;i++){
            a[x]=i;
            f(x+1);
        }
    }
    void solve(){
        n=read(),m=read();
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=2;i<=n;i++){
            p[i]=read();
            g[p[i]].push_back(i);
            g[i].push_back(p[i]);
        }
        ans=0;
        f(1);
        write(ans);
        putchar_unlocked('\n');
    }
    void main(){
        int t=read();
        while(t--){
            solve();
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    Z3k7223::main();
    return 0;
}