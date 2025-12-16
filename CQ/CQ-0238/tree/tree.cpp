#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define endl '\n'
namespace gtx{
    void read(char&x){do x=getchar();while(x==' '||x=='\n'||x=='\r');}
    void write(char x){putchar(x);}
    void read(int&x){x=0;int h=1;char ch;do{ch=getchar();if(ch=='-')h=-h;}while(!isdigit(ch));while(isdigit(ch))x*=10,x+=ch-'0',ch=getchar();x*=h;}
    void write(int x){if(x<0)putchar('-'),x=-x;int st[35]={};do st[++st[0]]=x%10,x/=10;while(x);while(st[0])putchar(st[st[0]--]+'0');}
    void write(int x,char y){write(x);write(y);}
    #ifndef int
    void read(long long&x){x=0;int h=1;char ch;do{ch=getchar();if(ch=='-')h=-h;}while(!isdigit(ch));while(isdigit(ch))x*=10,x+=ch-'0',ch=getchar();x*=h;}
    void write(long long x){if(x<0)putchar('-'),x=-x;int st[35]={};do st[++st[0]]=x%10,x/=10;while(x);while(st[0])putchar(st[st[0]--]+'0');}
    void write(long long x,char y){write(x);write(y);}
    #endif
    const int MAXN = 4010;
    vector<vector<vector<int>>>  f,g;
    int n,m;
    vector<int> v[MAXN];
    int sz[MAXN],ans;
    void dfs(int k){
        sz[k] =1;
        f[k].resize(sz[k]+2,vector<int>(sz[k]+2,-0x3f3f3f3f));
        f[k][0][1] = 0;
        f[k][1][0] = 0;
        for(int i:v[k]){
            dfs(i);
            auto lst = f[k];
            g[k].clear();
            g[k] = f[k];
            for(int j = 0;j<=sz[k];j++){
                for(int i = 0;i<=sz[k];i++){
                	g[k][i][j] = f[k][i][j];
                    if(i) g[k][i][j] = max(g[k][i][j],f[k][i-1][j]);
                }
            }
            f[k].clear();
            f[k].resize(sz[k]+sz[i]+2,vector<int>(sz[k]+sz[i]+2,-0x3f3f3f3f));
            for(int l = 0;l<=sz[k];l++){
                for(int w = 0;w<=sz[i];w++){
                    for(int j = 0;j<=max(sz[k],sz[i]);j++){
                        if(j<=sz[k])f[k][j][l+w] = max(f[k][j][l+w],lst[j][l]+g[i][min(j,sz[i])][w]);
                        if(j<=sz[i])f[k][j][l+w] = max(f[k][j][l+w],g[k][min(j,sz[k])][l]+f[i][j][w]);
                    }
                }
            }
            sz[k] += sz[i];
        }
        for(int j = sz[k];~j;j--){
            for(int i = 0;i<=sz[k];i++){
                if(i) f[k][i][j] = max(f[k][i][j],f[k][i-1][j+1]);
            }
        }
        g[k] = f[k];
        for(int j = 0;j<=sz[k];j++){
            for(int i = 0;i<=sz[k];i++){
                f[k][i][j] += i;
                ans = max(ans,f[k][i][j]);
//                cout << k <<" " << i <<" " << j <<" " << f[k][i][j] << endl;
                g[k][i][j] = f[k][i][j];
                if(i) g[k][i][j] = max(g[k][i][j],f[k][i-1][j]);
            }
        }
        
    }
    signed main(){
        read(n);read(m);
        for(int i = 1;i<=n;i++) v[i].clear();
        for(int i = 2;i<=n;i++){
            int x;
            read(x);
            v[x].push_back(i);
        }
        f.clear();g.clear();
        f.resize(n+10);
        g.resize(n+10);
        ans = 0;
        dfs(1);
        write(ans,endl);
        return 0;
    }
}
signed main(){
     freopen("tree.in","r",stdin);
     freopen("tree.out","w",stdout);
    int T = 1;
     gtx::read(T);
    while(T--) gtx::main();
    cerr << "\nTime:" << 1000.0*clock()/CLOCKS_PER_SEC << "ms\n";
    return 0;
}
/*
g++ tree.cpp -o tree -std=c++14 "-Wl,--stack=1000000000" -Wall -Wextra;if($?){echo "running";./tree}
*/
