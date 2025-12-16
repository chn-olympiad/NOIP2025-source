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
namespace fkxr{
    void Freopen(string s){
        freopen((s+".in").c_str(),"r",stdin);
        freopen((s+".out").c_str(),"w",stdout);
    }
    struct node{
        int x,y;
        friend bool operator<(node a,node b){
            return a.x<b.x;
        }
    }a[100005];
    vector<node>e;
    int sum[100005],n,m;
    //int minn[100005][2];//最小，次小
    void init(){
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+e[i].x;
        /*memset(minn,0x3f,sizeof(minn))
        for(int i=1;i<=n;i++){
            minn[i][0]=minn[i-1][0];
            minn[i][1]=minn[i-1][1];
            if(e[i].y<=minn[i-1][0])
                minn[i][0]=e[i].y,minn[i][1]=minn[i-1][0];
            else minn[i][1]=min(minn[i][1],e[i].y);
        }*/
    }
    bool chk(int x,int mid){
        int ans=sum[mid];
        //先规约
        //mid 取最接近的偶数
        //然后最小值加在 mid 是可以的
        //似乎不会有选两个的
        //出题人对不起 QvQ
        if(ans>m)return 0;
        if(mid<=1)return 1;
        if(e[mid].x+e[mid-1].x>e[x].x+e[x].y)
            return 0;
        if(((m-ans+e[mid].x)/(e[x].x+e[x].y))!=
            ((m-ans)/(e[x].x+e[x].y)))
            return 0;
        return 1;
    }
    int calc(int x,int mid){
        int ans=sum[mid];
        if(ans>m)return 0;
        int k=m-ans;
        int ansx=k/(e[x].x+e[x].y)*2;

        int res=mid+ansx;
        return res;
    }
/*
g++ candy.cpp -o candy -O2
./candy


diff candy3.ans candy3.out
diff candy4.ans candy4.out
diff candy5.ans candy5.out
diff candy6.ans candy6.out
diff candy7.ans candy7.out
*/
    void Main(){
        Freopen("candy");
        //for(;;){
            in>>n>>m;
            /*memset(sum,0,sizeof(sum));
            memset(a,0,sizeof(a));
            e.clear();*/
            //只有一个糖果会卖 >=2 颗？
            /*
            8:40
            可能会有一个 =2,一个>2，其他全是 1/0
            考虑枚举那个 >2 的
            先捆绑售卖 2 的倍数个
            然后挑最便宜的第一个买

            考虑那个买两个的处理
            a 排序，然后记录个前缀前两大值

            先不写，下一题

            upd 8:58
            现在的问题是怎么快速枚举 >2 的那个的答案
            是单峰的

            二分赚的那个点
            实现也太精细了点吧。
            出题人 you have no []
            codeing

            upd 9:8
            其实可以双指针
            二分也能过，这是好的。
            出题人 you have no []
            */
            //begin at 8:54
            e.pb({0,0});
            for(int i=1;i<=n;i++){
                in>>a[i].x>>a[i].y;
                e.pb(a[i]);
            }sort(all(e));
            init();
            int ans=0;
            for(int i=1;i<=n;i++){
                int l=0,r=n;
                ans=max(ans,m/(e[i].x+e[i].y)*2);
                for(;l<=r;){
                    int mid=l+r>>1;
                    //cerr<<i<<" "<<mid<<"\n";
                    ans=max(ans,calc(i,mid));
                    if(chk(i,mid))l=mid+1;
                    else r=mid-1;
                }
            }
            out<<ans<<"\n";
        //}
        /*
        9:39 WA #6

        答案少 1??!

        hack:
5 20
5 5
1 100 
1 100
1 6
10000 10000

        最诡异的是，把 10000 10000 删了是对的。

        ends at 9:57

        我好菜

        倒闭倒闭倒闭
        */
    }
}
signed main(){
    fkxr::Main();
    return 0;
}