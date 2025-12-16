#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define fir first
#define sec second
char __s; clock_t __st;
#define File(s,t) freopen(s".in","r",stdin),freopen(t".out","w",stdout) 
#define Time() cerr<<fixed<<setprecision(6)<<1.*(double)(clock()-__st)/CLOCKS_PER_SEC<<"s\n"
#define Memory() cerr<<fixed<<setprecision(6)<<1.*fabs(&__t-&__s)/1024./1024.<<"MB\n"

int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}

void write(int x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar((x%10)^48);
}
void write(int x,char ch){ write(x),putchar(ch); }

const int N=8005;
int n,m,a[N],f[N],vis[N];
int flg=0;
vector<int> vec[N],tmp[N];
void Link(int x,int y){ vec[x].push_back(y); }
void sol(int x){
    tmp[x].push_back(a[x]);
    for(int y:vec[x]){
        sol(y);
        for(int i:tmp[y]) tmp[x].push_back(i);
    }
    for(int i:tmp[x]) vis[i]=1;
    while(vis[f[x]]) ++f[x];
    for(int i:tmp[x]) vis[i]=0;
}
int ans,Ans[N];
void dfs(int x){
    if(x==n+1){
        for(int i=0;i<=n;++i) vis[i]=0;
        for(int i=1;i<=n;++i) f[i]=0;
        for(int i=1;i<=n;++i) tmp[i].clear();
        sol(1);
        int res=0;
        for(int i=1;i<=n;++i) res+=f[i];
        ans=max(ans,res);
        return ;
    }
    for(int i=0;i<=n;++i) a[x]=i,dfs(x+1);
}
namespace Tracy{
    void solve(){
        n=read(),m=read(),ans=0;
        for(int i=1;i<=n;++i) vec[i].clear();
        for(int i=2;i<=n;++i){
            int u=read();
            Link(u,i);
        }
        for(int i=1;i<=n;++i) a[i]=0;
        dfs(1);
        write(ans,'\n');
    }
    char __t;
    int Reznik(int T=1){
        while(T--) solve();
        return /*Time(),Memory(),*/0;
    }
}

signed main(){
    File("tree","tree");
    return Tracy::Reznik(read());
}