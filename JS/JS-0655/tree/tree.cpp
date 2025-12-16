#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define pb push_back
#define mp make_pair
#define pq priority_queue
#define pck pc(' ')
#define pcn pc('\n')
#define fir first
#define sec second

using namespace std;

int read(){
    int k=1,x=0;
    char ch=gc();
    while(ch!='-' && !isdigit(ch))ch=gc();
    if(ch=='-'){
        k=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return k*x;
}

void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc((x%10)^48);
}

void free(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
}

int val[8080];
int fa[8080];
bitset<8080>num[8080];
vector<int> sons[8080];
int dep[8080];

int ans;
int n,m;

void trav(int x){
    bool isleaf=1;
    for(int i=0;i<sons[x].size();i++){
        isleaf=0;
        trav(sons[x][i]);
        num[x]|=num[sons[x][i]];
    }
    num[x][val[x]]=1;
}
int calcval(){
    for(int i=1;i<=n;i++)num[i]=0;
    trav(1);
    int ret=0;
    for(int i=1;i<=n;i++){
        //cout<<num[i]<<endl;
        for(int j=0;j<=n;j++){
            if(!num[i][j]){
                ret+=j;
                break;
            }
        }
    }
    return ret;
}
void dfs(int x){
    if(x>n){
        ans=max(ans,calcval());
        return;
    }
    for(int i=0;i<n;i++){
        if(i>=val[fa[x]])break;
        val[x]=i;
        dfs(x+1);
    }
}

int dfn=-1;
void trav2(int x){
    bool isleaf=1;
    for(int i=0;i<sons[x].size();i++){
        isleaf=0;
        trav2(sons[x][i]);
    }
    val[x]=++dfn;
}
void solve1(){
    dfn=-1;
    trav2(1);
    ans=calcval();
}
signed main(){
    free();
    int T=read();
    while(T--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)sons[i].clear();
        ans=0;
        val[0]=2147483647;
        for(int i=2;i<=n;i++)fa[i]=read(),sons[fa[i]].pb(i),dep[i]=dep[fa[i]]+1;
        if(n<=18)dfs(1);
        else solve1();
        print(ans);
        pcn;
    }
    return 0;
}

/*
NOIP_2025_rp=inf;
luogu_uid=1038710 AutumnQ
chennie,Zheng_iii,SunJude,Cubber,chenmohan,Sving1024,absi2011,tkhash,moon_set bless me;
LXGOD,TheSky233,rym2008,SNRJ bless me.
Give me 1= Plz.
Password:!noip@Nov29,2025:dream
*/
