#include<bits/stdc++.h>
using namespace std;
#define def(X) constexpr int X=
#define int long long
#define LF putchar('\n')
#define SP putchar(' ');
template<typename T>
inline void read(T& x){
    x=0;int f=1;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=~f+1;ch=getchar();}
    while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    x*=f;
}
template<typename T,typename... Args>
inline void read(T& x,Args&... args){
    read(x);
    read(args...);
}
template<typename T>
inline void write(T x){
    static int buf[40],top=0;
    if(x<0)putchar('-'),x=-x;
    while(x)buf[++top]=x%10,x/=10;
    if(!top)buf[++top]=0;
    while(top)putchar(buf[top--]^48);
}
template<typename T,typename... Args>
inline void write(T x,Args... args){
    write(x);
    putchar(' ');
    write(args...);
}
def(N) 8010;
int T,n,m,fa[N];
vector<int> e[N];
int dp[N][2],c[N],x[N];

// void dfs(int cur,int pre){
//         c[cur]=1;
//     if(e[cur].empty()){
//         dp[cur][0]=0;
//         dp[cur][1]=1;
//         c[cur]=1;
//     write(cur,dp[cur][0],dp[cur][1]),LF;
//         return ;
//     }
//     for(auto v:e[cur]){
//         if(v==pre) continue;
//         dfs(v,cur);
//         dp[cur][0]+=dp[v][1];
//     }
//     sort(e[cur].begin(),e[cur].end(),[](int x,int y){return c[x]>c[y];});
//     vector<int> f(2),d(2);
    
//     for(auto v:e[cur]){
//         if(v==pre) continue;
//         int f0=f[0],f1=f[1];
//         int d0=d[0],d1=d[1];
//         int C=c[cur];
//         //no v contribution
//         f[0]=f0+dp[v][0]+1;
//         d[0]=d0+1;
//         f[1]=f1+dp[v][0]+1;
//         d[1]=d1+1;
//         c[cur]=C;
//         //v contributes
//         //havent contributed
//         if(f0+dp[v][1]+c[v]>f[1]){
//             f[1]=f0+dp[v][1]+c[v];
//             c[cur]=c[v];
//             d[1]=d0;
//         }else if(f0+dp[v][1]+c[v]==f[1]){
//             d[1]=max(d[1],d0);
//         }
//         //have contributed
//         if(f1+dp[v][1]>f[1]){
//             f[1]=max(f1,f1+dp[v][1]);
//             c[cur]=C;
//         }else if(f1+dp[v][1]==f[1]){
//             d[1]=max(d[1],d1);
//         }
//     }
//     c[cur]=;
//     dp[cur][1]=f[1]+1;
//     write(cur,dp[cur][0],dp[cur][1],c[cur]),LF;
// }
void dfs(int cur,int pre){
        c[cur]=1;
    if(e[cur].empty()){
        dp[cur][0]=0;
        dp[cur][1]=1;
        c[cur]=1;
        x[cur]=1;
    // write(cur,dp[cur][0],dp[cur][1]),LF;
        return ;
    }
    for(auto v:e[cur]){
        if(v==pre) continue;
        dfs(v,cur);
        dp[cur][0]+=dp[v][1];
        x[cur]=max(x[cur],x[v]);
    }
    ++x[cur];
    sort(e[cur].begin(),e[cur].end(),[](int x,int y){return c[x]>c[y];});
    vector<int> f(2);
    int cnt=0;
    for(auto v:e[cur]){
        // write(c[v]),LF;
        if(v==pre) continue;
        ++cnt;
        int f0=f[0],f1=f[1];
        int C=c[cur];
        //no v contribution
        //havent contributed
        f[0]=f0+dp[v][0]+1;
        //have contributed
        f[1]=f1+dp[v][0]+1;
        c[cur]=C+1;
        //v contributes
        //havent contributed
        if(f0+dp[v][1]+c[v]>f[1]){
            f[1]=f0+dp[v][1]+c[v];
            c[cur]=cnt-1+c[v];
        }else if(f0+dp[v][1]+c[v]==f[1])c[cur]=max(c[cur],cnt-1+c[v]);
        //have contributed
        if(f1+dp[v][1]>f[1]){
            f[1]=f1+dp[v][1];
            c[cur]=C;
        }else if(f1+dp[v][1]==f[1]){
            c[cur]=max(c[cur],C);
        }
    }
    c[cur]++;
    dp[cur][1]=f[1]+1;
    // write(cur,dp[cur][0],dp[cur][1],c[cur]),LF;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j;
    read(T);
    while(T--){
        read(n,m);
        for(i=1;i<=n;++i){
            e[i].clear();
            dp[i][0]=dp[i][1]=0;
            c[i]=0;
            fa[i]=0;
        }
        for(i=2;i<=n;++i){
            read(fa[i]);
            e[fa[i]].push_back(i);
        }
        if(m<=2){
            write(2+e[1].size()),LF;
            continue;
        }
        dfs(1,0);
        int ss=0;
        for(i=1;i<=n;++i){
            ss+=x[i];
        }
        // write(ss),LF;
        write(max(dp[1][0],dp[1][1])),LF;;

    }
    return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/

