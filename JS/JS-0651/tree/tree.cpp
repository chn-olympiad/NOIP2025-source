#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=0,ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
int T;
int n,m;
const int N=400+5;
int p[N];
vector<int>a[N];
int ans=0;
int v[N];
int dep[N];
void DFS(int x,int fa) {
    dep[x]=dep[fa]+1;
    for(int i=0;i<a[x].size();i++) {
        int g=a[x][i];
        DFS(g,x);
    }
}
int C() {
    int res=0;
    vector<int>h[10];
    for(int i=1;i<=n;i++) {
        int pos=i;
        while(pos) {
            h[pos].push_back(v[i]);
            pos=p[pos];
        }
    }
    for(int i=1;i<=n;i++) {
        bool used[8];
        for(int i=0;i<=7;i++) used[i]=false;
        for(int j=0;j<h[i].size();j++) {
            used[h[i][j]]=true;
        }
        int f=n+1;
        for(int i=0;i<=n;i++) {
            if(!used[i]) f=min(f,i);
        }
        res+=f;
    }
    return res;
}
void dfs(int x) {
    if(x==n+1) {
        ans=max(ans,C());
        return ;
    }
    for(int i=0;i<=n-dep[x];i++) {
        v[x]=i;
        dfs(x+1);
    }
}
signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--) {
        n=read();
        m=read();
        ans=0;
        for(int i=2;i<=n;i++) {
            p[i]=read();
            a[p[i]].push_back(i);
        }
        DFS(1,0);
        if(n<=7) {
            dfs(1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
