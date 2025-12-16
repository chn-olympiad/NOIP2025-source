#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define f(i,j,n) for(int i=j;i<=n;i++)
#define F(i,n,j) for(int i=n;i>=j;i--)
#define updmin(a,b) a=min(a,b)
#define updmax(a,b) a=max(a,b)
#define updsum(a,b) a=(a+(b))%mod
#define updtim(a,b) a=a*(b)%mod
using namespace std;
typedef pair<int,int> pii;
namespace fsd{
    const int MX=1<<20;
    char *p1,*p2,buf[MX];
    #define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,MX,stdin),p1==p2)?EOF:*p1++)
    inline int read(){
        int ak=0,noip=1;
        char c=gc();
        while(!isdigit(c)){if(c=='-')noip=-1;c=gc();}
        while(isdigit(c))ak=ak*10+c-'0',c=gc();
        return ak*noip;
    }
}
using namespace fsd;
const int N=8e3+10;
#define NXD
int n,m;
vector<int> h[N];
int dp[N][810],dpd[N][810];
vector<pii> sn[N];
int siz[N],dfn[N];
struct Bit{
    int t[N];
    int lowbit(int k){return k&-k;}
    void add(int a,int b){
        for(int i=a;i<=n;i+=lowbit(i))t[i]+=b;
    }
    void modify(int l,int r,int v){
        add(l,v),add(r+1,-v);
    }
    int ask(int a){
        int s=0;
        for(int i=a;i>=1;i-=lowbit(i))s+=t[i];
        return s;
    }
}_bit[810];
void dfs(int k,int dep){
    f(i,1,dep)dp[k][i]=dpd[k][i]=(siz[k]-dfn[k]+1)*i;
    for(auto v:h[k]){
        dfs(v,dep+1);
    }
    int ss=0;
    // cout<<"==========="<<k<<" "<<dfn[k]<<" "<<siz[k]<<"==========\n";
    // for(auto [p,q]:sn[k])cout<<p<<","<<q<<endl;
    f(i,1,dep+1){
        int tot=0;
        for(auto v:h[k])tot+=dp[v][i];
        for(auto v:h[k])_bit[i].modify(dfn[v],siz[v],tot-dp[v][i]);
    }
    f(i,1,dep){
        int tot=0;
        for(auto v:h[k])tot+=dp[v][i];
        for(auto v:h[k])updmax(dpd[k][i],tot-dp[v][i]+dpd[v][i+1]+i);
        int sr=ss-1;
        while(sr+1<(int)sn[k].size()&&sn[k][sr+1].second==i-1)sr++;
        if(i==1)dp[k][1]=dpd[k][1];
        else{
            // cout<<i<<":\n";
            // cout<<tot<<" "<<ss<<"~"<<sr<<endl;
            f(j,ss,sr){
                // cout<<sn[k][j].first<<endl;
                updmax(dp[k][i],_bit[i].ask(dfn[sn[k][j].first])+i*(i-1));
            }
        }
        ss=sr+1;
        _bit[i].modify(dfn[k],dfn[k],dpd[k][i]);
    }
    // f(i,1,dep)cout<<dp[k][i]<<" ";cout<<endl;
    // f(i,1,dep)cout<<dpd[k][i]<<" ";cout<<endl;
    // f(i,0,siz[k])cout<<dp[k][1][i]<<" ";cout<<endl;
    // f(i,0,siz[k])cout<<dp[k][2][i]<<" ";cout<<endl;
}
void dfs1(int k){
    siz[k]=dfn[k]=++*dfn;
    for(auto v:h[k])dfs1(v),siz[k]=siz[v];
}
void gs(){
    n=read(),m=read();
    *dfn=0;
    f(i,1,n)h[i].clear(),sn[i].clear();
    f(j,0,m+1)f(i,1,n)_bit[j].t[i]=0;
    f(i,2,n)h[read()].push_back(i);
    dfs1(1);
    f(i,1,n){
        queue<pii>q;
        q.push({i,0});
        while(!q.empty()){
            int k=q.front().first,d=q.front().second;q.pop();
            sn[i].push_back({k,d});
            for(auto v:h[k])q.push({v,d+1});
        }
    }
    dfs(1,1);
    printf("%d\n",dpd[1][1]);
}
// #define DXN
signed main(){
#ifndef DXN
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
#endif
#ifdef NXD
    int t=read();while(t--)
#endif
    gs();
    return 0;
}
/*
feropen
"r",stdout
"w",stdin

1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3

1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

1
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37

*/