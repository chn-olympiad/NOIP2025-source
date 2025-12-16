#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF (int)(1e17)
#define pii pair<int,int>
#define fir first
#define sec second

const int N=8000+9,M=1e5+9;
const int MOD=998244353,base=251;
inline void chkmax(int &x,int y){x=x<y?y:x;}
inline void chkmin(int &x,int y){x=x<y?x:y;}
int qpow(int a,int b,int p){
    int ret=1;
    while(b){
        if(b&1) ret=ret*a%p;
        a=a*a%p;
        b>>=1;
    }
    return ret;
}
int ct,T;

int n,m,ans;
vector<int> son[N];

int a1[N],S1[N];
int mex(int S){
    int ret=0;
    while(S&1){
        S>>=1;
        ++ret;
    }
    return ret;
}
int ret=0;
void gt1(int u){
    for(auto v:son[u]){
        gt1(v);
        S1[u]|=S1[v];
    }
    ret+=mex(S1[u]);
}
void dff(int u){
    if(u>n){
        for(int i=1;i<=n;++i)
            S1[i]=(1<<a1[i]);
        ret=0;
        gt1(1);
        chkmax(ans,ret);
        return ;
    }
    for(int i=0;i<=n;++i){
        a1[u]=i;
        dff(u+1);
    }
}
void sub1(){
    ans=0;
    dff(1);
    cout<<ans<<'\n';
}

int dep[N],fa[N];
void subA0(){
    int mxdep=0;
    for(int i=1;i<=n;++i) chkmax(mxdep,dep[i]);
    if(mxdep==1){
        cout<<n+1<<'\n';
        return ;
    }
    int ans1=3;
    for(int i=2;i<=n;++i){
        if(!son[i].size()){
            ans1+=1;
        }else{
            ans1+=2;
        }
    }
    cout<<ans<<'\n';
}
void Mian(){
    cin>>n>>m;
    for(int i=2;i<=n;++i){
        int x; cin>>x;
        fa[i]=x;
        son[x].push_back(i);
    }
    dep[1]=0;
    for(int i=2;i<=n;++i)
        dep[i]=dep[fa[i]]+1;

    if(n<=7) sub1();
    else if(m<=2) subA0();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin>>T;
    while(T--) Mian();
}
/*
1
5 2
1 1 2 2

*/
