#include<bits/stdc++.h>
using namespace std;
#define int long long
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define mp make_pair
#define fi first
#define se second
#define vector basic_string
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" "
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n"
constexpr int maxn=5010,mod=998244353,inf=1e9;
int C,n,m,a[maxn];
struct node{int a,w,id;}p[maxn];
bool cmp(node a,node b){
    if(a.a*b.w!=b.a*a.w)return a.a*b.w>b.a*a.w;
    if(a.a!=b.a)return a.a>b.a;
    return a.id>b.id;
}
bool cmp2(node a,node b){
    return a.a>b.a;
}
namespace BF{
    node sta1[maxn],sta2[maxn];
    int tot1=0,tot2=0;
    bool vis[maxn];
    int s[maxn];
    void solve(){
        int ppp=0;
        for(int S=0;S<(1<<n);S++){
            for(int i=1;i<=n;i++)vis[i]=0;
            for(int i=1;i<=n;i++){
                p[i].w=((S>>(i-1))&1)+1;
                p[i].a=a[i];
                p[i].id=i;
            }
            sort(p+1,p+n+1,cmp);
            tot1=tot2=0;
            int res=0,pm=m;
            for(int i=1;i<=n;i++){
                if(pm>=p[i].w)pm-=p[i].w,res+=p[i].a,vis[i]=1;
                if(p[i].w==1)sta1[++tot1]=p[i];
                else sta2[++tot2]=p[i];
            }
            sort(sta1+1,sta1+tot1+1,cmp2);
            sort(sta2+1,sta2+tot2+1,cmp2);
            // for(int i=1;i<=tot1;i++)debug1(sta1[i].a);
            // debug2("");
            // for(int i=1;i<=tot2;i++)debug1(sta2[i].a);
            // debug2("");
            // debug2(res);
            sta1[tot1+1]=sta2[tot2+1]=node{0,0,0};
            for(int i=1;i<=tot1;i++)s[i]=s[i-1]+sta1[i].a;
            // int z=tot1;
            int ans=0,sum=0,z=tot1;
            for(int i=0;i<=tot2;i++){
                if(2*i>m)break;
                sum+=sta2[i].a;
                z=min(z,m-2*i);
                ans=max(ans,sum+s[z]);
                // debug1(sum);debug1(z);debug2(sum+s[z]);
            }
            assert(ans>=res);
            // debug1(S);debug1(ans);debug2(res);
            if(ans==res)ppp++;
        }
        cout<<ppp<<"\n";
    }
}
/*namespace M2{
    void solve(){
        sort(a+1,a+n+1);

    }
};*/
int pow2[maxn];
struct presolve{
    presolve(){
        pow2[0]=1;
        for(int i=1;i<maxn;i++){
            pow2[i]=pow2[i-1]*2%mod;
        }
    }
}presolve;
namespace SPA{
    void solve(){
        cout<<pow2[n]<<"\n";
        return;
    }
}
namespace M2N_2{
    node sta1[maxn],sta2[maxn];
    int tot1=0,tot2=0,s[maxn];
    void solve(){
        int minn=inf;
        for(int i=1;i<=n;i++)minn=min(minn,a[i]);
        for(int i=1;i<=n;i++){
            p[i].id=i;
            p[i].a=a[i];
            p[i].w=2;
        }
        for(int i=1;i<=n;i++){
            if(a[i]==minn){
                p[i].w=1;break;
            }
        }
        sort(p+1,p+n+1,cmp);
        tot1=tot2=0;
        int res=0,pm=m;
        for(int i=1;i<=n;i++){
            if(pm>=p[i].w)pm-=p[i].w,res+=p[i].a;
            if(p[i].w==1)sta1[++tot1]=p[i];
            else sta2[++tot2]=p[i];
        }
        sort(sta1+1,sta1+tot1+1,cmp2);
        sort(sta2+1,sta2+tot2+1,cmp2);
        // for(int i=1;i<=tot1;i++)debug1(sta1[i].a);
        // debug2("");
        // for(int i=1;i<=tot2;i++)debug1(sta2[i].a);
        // debug2("");
        // debug2(res);
        sta1[tot1+1]=sta2[tot2+1]=node{0,0,0};
        for(int i=1;i<=tot1;i++)s[i]=s[i-1]+sta1[i].a;
        // int z=tot1;
        int ans=0,sum=0,z=tot1;
        for(int i=0;i<=tot2;i++){
            if(2*i>m)break;
            sum+=sta2[i].a;
            z=min(z,m-2*i);
            ans=max(ans,sum+s[z]);
            // debug1(sum);debug1(z);debug2(sum+s[z]);
        }
        assert(ans>=res);
        // debug1(S);debug1(ans);debug2(res);
        int ppp=0;
        if(ans==res)ppp++;
        int P=pow2[n]-1+ppp;
        if(P<0)P+=mod;
        cout<<P<<"\n";
    }
}
namespace ARIS2_0{
    void solve(){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n<=10){
            BF::solve();
            return;
        }
        if(C==18 or m==2*n-1){
            SPA::solve();
            return;
        }
        if(m==2*n-2){
            M2N_2::solve();
            return;
        }
        cout<<pow2[n]<<"\n";
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C;
    int T=1;
    cin>>T;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
//freopen
Genshin
slae
luogu uid 1340759,ARIS2_0.
这下连 1= 有没有都不知道了。
T1 50min,T2 T3 T4 一个不会，现在是 10:47，只写了一个 T3 随机化，阳历只能过 3 个，期望得分 32 pts。
也许真的结束了把。
12:55,100+40+32+28=200.
曾经说过，NOIP 考完，要痛痛快快地玩。
怕是没有心情也没有时间了。
省队选拔。去都去不了。可能。
这一年真是没有任何长进呢。乐子。
whk，你好。

*/