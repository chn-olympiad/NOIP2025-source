#include<bits/stdc++.h>
#define fr(i,j,k) for(int i=j;i<=k;++i)
#define rf(i,j,k) for(int i=j;i>=k;--i)
#define pii pair<int,int>
#define mk make_pair
#define pb push_back
using namespace std;
inline int read(){
    int x=0;
    bool f=0;
    char c=getchar();
    while(!isdigit(c)) f|=(c=='-'),c=getchar();
    while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
inline void writepl(int x){write(x);putchar(' ');}
inline void writeln(int x){write(x);putchar('\n');}
int n,m;
namespace sub1{
    const int Maxn=365;
    int f[Maxn][Maxn][Maxn];
    int siz[Maxn],father[Maxn];
    vector<int> vc[Maxn];
    inline void clear(){
        fr(i,1,n) vector<int> ().swap(vc[i]);
    }
    inline void dfs(int x){
        siz[x]=1;
        for(int y:vc[x]) if(y!=father[x]) dfs(y),siz[x]+=siz[y];
    }
    inline void chkmax(int &x,int y){if(x<y) x=y;}
    inline void into(){
        fr(i,1,n) fr(j,0,siz[i]) fr(k,0,siz[i]) f[i][j][k]=-1;
    }
    int g[Maxn][Maxn];
    inline void dp(int x){
        if(vc[x].empty()){
            siz[x]=1;
            f[x][1][0]=1;
            f[x][0][1]=0;
            return;
        }
        f[x][0][1]=0;siz[x]=1;
        for(int y:vc[x]) if(y!=father[x]){
            dp(y);
            fr(i,0,siz[x]) fr(j,0,siz[x]) g[i][j]=f[x][i][j],f[x][i][j]=-1;
            fr(i1,0,siz[x]) fr(j1,0,siz[x]) if(g[i1][j1]!=-1)
            fr(i2,0,siz[y]) fr(j2,0,siz[y]) if(f[y][i2][j2]!=-1)
                chkmax(f[x][max(i1,i2)][j1+j2],g[i1][j1]+f[y][i2][j2]);
            siz[x]+=siz[y];
        }
        // cout<<"**"<<x<<endl;
        // fr(i,0,siz[x]) fr(j,0,siz[x]) if(f[x][i][j]!=-1) cout<<x<<' '<<i<<' '<<j<<' '<<f[x][i][j]<<endl;
        fr(i,0,siz[x]) fr(j,0,siz[x]) chkmax(f[x][i+j][0],f[x][i][j]);
        fr(i,0,siz[x]) fr(j,0,siz[x]) if(f[x][i][j]!=-1) f[x][i][j]+=i;
    }
    inline void work(){
        clear();
        fr(i,2,n){
            int x=read();
            vc[x].pb(i);father[i]=x;
        }
        dfs(1);
        into();
        dp(1);
        // fr(i,1,n) fr(j,0,siz[i]) fr(k,0,siz[i]) if(f[i][j][k]!=-1) cout<<i<<' '<<j<<' '<<k<<' '<<f[i][j][k]<<endl;
        int ans=0;
        fr(i,0,n) ans=max(ans,f[1][i][0]);
        writeln(ans);
    }
}
namespace sub2{
    const int Maxn=4e3+10;
    int siz[Maxn],father[Maxn];
    vector<int> vc[Maxn];
    inline void clear(){
        fr(i,1,n) vector<int> ().swap(vc[i]);
    }
    inline void dfs(int x){
        siz[x]=1;
        for(int y:vc[x]) if(y!=father[x]) dfs(y),siz[x]+=siz[y];
    }
    inline void chkmax(int &x,int y){if(x<y) x=y;}
    inline void work(){
        clear();
        fr(i,2,n){
            int x=read();
            vc[x].pb(i);father[i]=x;
        }
        dfs(1);
        int ans=0,maxn=0;
        fr(i,2,n) if(father[i]==1){
            if(siz[i]==1){ans++;maxn=max(maxn,2);continue;}
            maxn=max(maxn,siz[i]+1);
            ans+=siz[i]+1;
        }
        ans+=maxn;
        writeln(ans);
    }
}
inline void work(){
    n=read();m=read();
    if(n<=360){
        sub1::work();
        return;
    }
    if(m==2){
        sub2::work();
        return;
    }
}
inline void init(){
    int t=read();
    while(t--) work();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    init();
    return 0;
}