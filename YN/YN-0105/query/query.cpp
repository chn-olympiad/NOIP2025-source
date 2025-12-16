//by haotian sun 孙浩天
//luogu @fkxr(uid 995934)
#include<bits/stdc++.h>
#define endl cerr<<"-------Will I stay NOIP?I asked myself--------\n";
using namespace std;
#define int long long 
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
#define ull unsigned long long
namespace fkxr{
    void Freopen(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
    int a[50004];
    int ans[3003];
    void Main(){
        Freopen("query");
        int T=1;
        for(;T--;){
            int n;in>>n;
            for(int i=1;i<=n;i++){
                in>>a[i];
                a[i]+=a[i-1];
            }
            int q;in>>q;
            for(;q--;){
                int l,r;in>>l>>r;
                memset(ans,0xc0,sizeof(ans));
                for(int L=1;L<=n;L++){
                    for(int R=L+l-1;R<=n&&R<L+r;R++){
                        int k=a[R]-a[L-1];
                        for(int i=L;i<=R;i++)
                            ans[i]=max(ans[i],k);
                    }
                }
                ull res=0;
                for(int i=1;i<=n;i++){
                    //out<<ans[i]<<" ";
                    res^=(ull)(ans[i])*(ull)(i);
                }
                out<<res<<"\n";
            }
        }
    }
}
signed main(){
    fkxr::Main();
    return 0;
}