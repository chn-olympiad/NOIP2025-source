#include<bits/stdc++.h>
using namespace std;
namespace gza{
    #define int long long
    #define R read()
    #define pc putchar
    #define pb push_back
    #define fo(i,a,b) for(int i=a;i<=b;i++)
    #define rep(i,a,b) for(int i=a;i>=b;i--)
    #define m1(a,b) memset(a,b,sizeof a)
    namespace IO{
        inline int read()
        {
            int x=0,flg=0;
            char ch=getchar();
            while(!isdigit(ch)){if(ch=='-') flg=1;ch=getchar();}
            while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
            if(flg) return -x;
            return x;
        }
        template<typename T> inline void write(T x)
        {
            if(x<0) pc('-'),x=-x;
            if(x>9) write(x/10);
            pc(x%10+'0');
        }
    }
    using namespace IO;
    
    const int N=8010;
    int n,m;
    int a[N];
    vector<int> g[N];
    int vis[N];
    int mex(vector<int> v)
    {
        fo(i,0,n) vis[i]=0;
        for(auto i:v) vis[i]=1;
        int st=0;
        while(vis[st]) st++;
        return st;
    }
    int ans=0,res=0;
    vector<int> dfs(int u,int fa)
    {
        vector<int> v;
        v.pb(a[u]);
        for(auto j:g[u]) if(j!=fa)
        {
            auto t=dfs(j,u);
            for(auto i:t) v.pb(i);
        }
        ans+=mex(v);
        return v;
    }
    int calc()
    {
        ans=0;
        dfs(1,0);
        // if(ans==24)
        // {
        //     fo(i,1,n) write(a[i]),pc(' ');
        //     puts("");
        //     return ans;
        // }
        return ans;
    }
    void dfs(int x)
    {
        if(x>n)
        {
            res=max(res,calc());
            return;
        }
        fo(i,0,n-1) a[x]=i,dfs(x+1);
    }
    void solve()
    {
        res=0;
        n=R,m=R;
        fo(i,1,n) g[i].clear();
        fo(i,2,n)
        {
            int p=R;
            g[p].pb(i);
        }
        dfs(1);
        write(res),puts("");
    }
    void main(){
        int T=R;
        while(T--) solve();
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    gza::main();
}