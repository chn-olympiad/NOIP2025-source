//by haotian sun 孙浩天
//luogu @fkxr(uid 995934)
#include<bits/stdc++.h>
#define endl cerr<<"-------Will I stay NOIP?I asked myself--------\n";
using namespace std;
//#define int long long 
#ifdef __linux__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc getchar
#define pc putchar
//
#endif
#define pii pair<int,int>
#define TTT template<typename T>
#define all(x) x.begin(),x.end()
namespace FastIO{
    TTT inline void r(T&x){
        x=0;char ch=gc();bool bl=0;
        for(;ch<'0'||ch>'9';ch=gc())bl^=(ch=='-');
        for(;ch<='9'&&ch>='0';ch=gc())x=x*10+(ch-48);
        if(bl)x=-x;
    } 
    TTT inline void w(T x){
        if(x==0){pc(48);return;}
        char ch[20];int till=0;
        if(x<0){pc('-');for(;x;x/=10)ch[till++]=48-(x%10);
        }else for(;x;x/=10)ch[till++]=48+(x%10);
        for(;till;)pc(ch[--till]);
    }
    struct FIOstream{
        TTT inline FIOstream operator>>(T&x){
            r(x);
            return{};
        }
        TTT inline FIOstream operator<<(T x){
            w(x);
            return {};
        }
        inline FIOstream operator<<(char ch){
            pc(ch);
            return {};
        }
        inline FIOstream operator<<(string s){
            for(auto ch:s)pc(ch);
            return {};
        }
        inline FIOstream operator<<(const char*ch){
            while(*ch)pc(*ch++);
            return {};
        }
    }FIOio;
}//YN-0105
using FastIO::FIOio;
#define in FIOio
#define out FIOio 
namespace fkxr{
    void Freopen(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
    int clr[50];
    vector<int>e[50];
    int res=0;
    vector<int> dfs1(int x){
        vector<int>a;a.push_back(clr[x]);
        for(auto i:e[x]){
            auto s=dfs1(i);
            for(auto i:s)a.push_back(i);
        }
        sort(all(a));
        a.erase(unique(all(a)),a.end());
        int till=0;
        for(auto i:a){
            if(i==till)++till;
            else break;
        }
        res+=till;
        return a;
    }
    int ans=0;
    void calc(){
        res=0;
        dfs1(1);
        ans=max(ans,res);
    }int n,m;
    void dfs(int x){
        if(x==n+1){
            calc();
            return;
        }
        for(int i=0;i<n;i++){
            clr[x]=i;
            dfs(x+1);
        }
    }
    void Main(){
        Freopen("tree");
        int T;in>>T;
        for(;T--;){
            in>>n>>m;
            for(int i=1;i<=n;i++)e[i].clear();
            for(int i=2;i<=n;i++){
                int x;in>>x;
                e[x].push_back(i);
            }
            ans=0;dfs(1);
            out<<ans<<"\n";
        }
    }
}
signed main(){
    fkxr::Main();
    return 0;
}