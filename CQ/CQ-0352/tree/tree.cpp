#include<bits/stdc++.h>
#define lowbit(x) ((x)&-(x))
#define ls(x) ((x)<<1)
#define rs(x) (((x)<<1)+1)
#define int long long
#define MORE_TEST
// #define TEST_ex
using namespace std;
using ll=long long;
const int mod=998244353,ex_NUM=1;
const string FILE_NAME="tree";

void solve()
{
    int n,m;
    cin>>n>>m;

    vector<vector<int>> edge(n+1);
    vector<int> fa(n+1);
    for (int i=2;i<=n;i++)
    {
        cin>>fa[i];
        edge[fa[i]].emplace_back(i);
        edge[i].emplace_back(fa[i]);
    }
    
    vector<int> siz(n+1),val(n+1),son_val(n+1),up_val(n+1),up_son_val(n+1),to_up_val(n+1),to_up_son_val(n+1),dep(n+1),son(n+1);
    vector<bool> is_zero(n+1),son_zero(n+1),up_is_zero(n+1),up_son_zero(n+1),to_up_is_zero(n+1),to_up_son_zero(n+1);

    auto clear=[&](auto &&self,int x)->void
    {
        val[x]=son_val[x]=0;
        is_zero[x]=son_zero[x]=false;
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            self(self,v);
        }
    };

    auto up_clear=[&](auto &&self,int x)->void
    {
        up_val[x]=up_son_val[x]=0;
        up_is_zero[x]=up_son_zero[x]=false;
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            self(self,v);
        }
    };

    auto to_up_clear=[&](auto &&self,int x)->void
    {
        to_up_val[x]=to_up_son_val[x]=0;
        to_up_is_zero[x]=to_up_son_zero[x]=false;
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            self(self,v);
        }
    };

    auto get_zero=[&](auto &&self,int x)->bool
    {
        if (edge[x].size()==1)
        {
            is_zero[x]=son_zero[x]=true;
            val[x]=son_val[x]=1;
            return true;
        }
        son_val[x]-=val[x];
        int res=1;
        for (auto v:edge[x])
            if (v!=fa[x]&&!son_zero[v]&&!val[v]&&!son_val[v])
                res+=siz[v];
        int v=son[x];
        if (!v||son_zero[v]||val[v]||son_val[v])
            return false;
        bool get=self(self,v);
        if (get)
        {
            val[x]=max(val[x],res);
            son_val[x]+=son_val[v]+val[x];
            son_zero[x]=true;
            return true;
        }
        son_val[x]+=val[x];
        return false;
    };

    auto up_get_zero=[&](auto &&self,int x)->bool
    {
        if (edge[x].size()==1)
        {
            up_is_zero[x]=up_son_zero[x]=true;
            up_val[x]=up_son_val[x]=1;
            return true;
        }
        up_son_val[x]-=up_val[x];
        int res=1;
        for (auto v:edge[x])
            if (v!=fa[x]&&!up_son_zero[v]&&!up_val[v]&&!up_son_val[v])
                res+=siz[v];
        int v=son[x];
        if (!v||up_son_zero[v]||up_val[v]||up_son_val[v])
            return false;
        bool get=self(self,v);
        if (get)
        {
            up_val[x]=max(up_val[x],res);
            up_son_val[x]+=up_son_val[v]+up_val[x];
            up_son_zero[x]=true;
            return true;
        }
        up_son_val[x]+=up_val[x];
        return false;
    };

    auto to_up_get_zero=[&](auto &&self,int x)->bool
    {
        if (edge[x].size()==1)
        {
            to_up_is_zero[x]=to_up_son_zero[x]=true;
            to_up_val[x]=to_up_son_val[x]=1;
            return true;
        }
        to_up_son_val[x]-=to_up_val[x];
        int res=1;
        for (auto v:edge[x])
            if (v!=fa[x]&&!to_up_son_zero[v]&&!to_up_val[v]&&!to_up_son_val[v])
                res+=siz[v];
        int v=son[x];
        if (!v||to_up_son_zero[v]||to_up_val[v]||to_up_son_val[v])
            return false;
        bool get=self(self,v);
        if (get)
        {
            to_up_val[x]=max(to_up_val[x],res);
            to_up_son_val[x]+=to_up_son_val[v]+to_up_val[x];
            to_up_son_zero[x]=true;
            return true;
        }
        to_up_son_val[x]+=to_up_val[x];
        return false;
    };

    auto copy_val=[&](auto &&self,int x,vector<int> &a,vector<int> &b)->void
    {
        a[x]=b[x];
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            self(self,v,a,b);
        }
    };

    auto copy_zero=[&](auto &&self,int x,vector<bool> &a,vector<bool> &b)->void
    {
        a[x]=b[x];
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            self(self,v,a,b);
        }
    };

    auto dfs=[&](auto &&self,int x)->void
    {
        siz[x]=1;
        dep[x]=dep[fa[x]]+1;
        int ma=1;
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            self(self,v);
            siz[x]+=siz[v];
            son_val[x]+=son_val[v];
            if (siz[son[x]]<siz[v])
                son[x]=v;
            if (siz[v]>=son_val[v])
            {
                son_val[x]-=son_val[v];
                clear(clear,v);
                val[x]+=siz[v];
            }
            else
                ma=max(ma,val[v]+1);
            if (son_zero[v])
                son_zero[x]=true;
        }
        val[x]+=ma;
        son_val[x]+=val[x];
        if (!son_zero[x])
            get_zero(get_zero,x);
        ma=1;
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            to_up_son_val[x]+=to_up_son_val[v];
            if (siz[v]>=to_up_son_val[v])
            {
                to_up_son_val[x]-=to_up_son_val[v];
                to_up_clear(to_up_clear,v);
                to_up_val[x]+=siz[v];
            }
            else
                ma=max(ma,to_up_val[v]+1);
            if (to_up_son_zero[v])
                to_up_son_zero[x]=true;
        }
        to_up_val[x]+=ma;
        to_up_son_val[x]+=to_up_val[x];
        if (!to_up_son_zero[x])
            to_up_get_zero(to_up_get_zero,x);
        ma=1;
        for (auto v:edge[x])
        {
            if (v==fa[x])
                continue;
            up_son_val[x]+=up_son_val[v];
            if (siz[v]*dep[v]>=up_son_val[v])
            {
                up_son_val[x]-=up_son_val[v];
                up_clear(up_clear,v);
                up_val[x]+=siz[v];
            }
            else
                ma=max(ma,up_val[v]+1);
            if (up_son_zero[v])
                up_son_zero[x]=true;
        }
        up_val[x]+=ma;
        up_son_val[x]+=up_val[x];
        if (!up_son_zero[x])
            up_get_zero(up_get_zero,x);
        // cerr<<x<<":"<<siz[x]<<", "<<son_val[x]<<", "<<val[x]<<", "<<up_son_val[x]<<", "<<up_val[x]<<", "<<son[x]<<'\n';
        if (to_up_son_val[x]>son_val[x])
        {
            copy_val(copy_val,x,val,to_up_val);
            copy_val(copy_val,x,son_val,to_up_son_val);
            copy_zero(copy_zero,x,is_zero,to_up_is_zero);
            copy_zero(copy_zero,x,son_zero,to_up_son_zero);
        }
        copy_val(copy_val,x,to_up_val,up_val);
        copy_val(copy_val,x,to_up_son_val,up_son_val);
        copy_zero(copy_zero,x,to_up_is_zero,up_is_zero);
        copy_zero(copy_zero,x,to_up_son_zero,up_son_zero);
    };

    dfs(dfs,1);
    int sum=0;
    for (int i=1;i<=n;i++)
        sum+=val[i];
    cout<<sum;

}

signed main()
{
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    #ifndef LOCAL
        freopen((FILE_NAME+".in").c_str(),"r",stdin);
        freopen((FILE_NAME+".out").c_str(),"w",stdout);
    #endif

    #ifdef TEST_ex
        freopen((FILE_NAME+to_string(ex_NUM)+".in").c_str(),"r",stdin);
        freopen((FILE_NAME+to_string(ex_NUM)+".out").c_str(),"w",stdout);
    #endif

    auto beg=chrono::high_resolution_clock::now();

    int T=1;

    #ifdef MORE_TEST
        cin>>T;
    #endif

    while (T--)
    {
        solve();
        if (T)
            cout<<'\n';
    }

    auto edn=chrono::high_resolution_clock::now();
    auto dur=edn-beg;
    cerr<<"Time Used : "<<dur.count()/1000000<<"ms\n";

    return 0;
}