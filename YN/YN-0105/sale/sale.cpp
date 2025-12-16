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
#define pb push_back
/*
upd 10:45
读错题了，犯了 1h 的唐
特殊性质 ab 似乎什么都可以 不对

直接部分分。


*/
namespace fkxr{
    void Freopen(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
    inline int power(int x,int y,int mod=-1){
        int ans=1;
        if(~mod)
            for(;y;y>>=1){
                if(y&1)ans=ans*x%mod;
                x=x*x%mod;
            }
        else 
            for(;y;y>>=1){
                if(y&1)ans*=x;
                x*=x;
            }
        return ans;
    }
#define mod 98244353
    /*int C[5005][5005];
    int c(int x,int y){
        if(x<y)swap(x,y);
        if(x==y||y==0)return 1;
        if(C[x][y])return C[x][y];
        return C[x][y]=c(x-1,y)+c(x-1,y-1)%mod;
    }*/
    bool cmp(int x,int y){return x>y;}
    void Main(){
        Freopen("sale");
        int TT,T;in>>TT>>T;//TT=10;
        if(TT==18||TT==16){
            for(;T--;){
                int n,m;in>>n>>m;
                out<<power(2,n,mod)<<"\n";
                int tmp;
                for(;n--;)in>>tmp;
            }
            return;
        }
        if(TT<=6){
            for(;T--;){
                int n,m;in>>n>>m;
                int ans=0;
                vector<int>a;
                for(int i=0;i<n;i++){
                    int x;in>>x;
                    a.push_back(x);
                }
                for(int i=0;i<(1<<n);i++){
                    vector<int>k;
                    for(int j=0;j<n;j++)
                        k.push_back(1+bool(i&(1<<j)));
                    
                    vector<pair<pii,int>>b;
                    for(int i=0;i<n;i++)
                        b.push_back({{-a[i]*(3-k[i]),-a[i]},i});
                    sort(all(b));
                    int res=0;int tmp=m;
                    for(int i=0;i<n;i++){
                        int w=b[i].second;
                        if(k[w]<=tmp){
                            tmp-=k[w];
                            res+=a[w];
                        }
                    }

                    vector<int>c[2];
                    c[0].push_back(1e18);
                    c[1].push_back(1e18);
                    for(int i=0;i<n;i++)
                        c[k[i]-1].push_back(a[i]);
                    sort(all(c[1]),cmp);
                    sort(all(c[0]),cmp);
                    c[0][0]=c[1][0]=0;
                    for(int i=1;i<c[0].size();i++)
                        c[0][i]+=c[0][i-1];
                    for(int i=1;i<c[1].size();i++)
                        c[1][i]+=c[1][i-1];
                    int ress=0;
                    for(int i=0;i<c[0].size();i++)
                        for(int j=0;j<c[1].size();j++)
                            if(i+j*2<=m)ress=max(ress,c[0][i]+c[1][j]);
                            else break;
                    //assert(res<=ress);
                    //out<<res<<" "<<ress<<"\n";
                    ans+=(res==ress);
                }
                out<<ans<<"\n";
            }
        }
    }
}
signed main(){
    fkxr::Main();
    return 0;
}