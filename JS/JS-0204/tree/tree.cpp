#include <bits/stdc++.h>
using namespace std;
//#define int long long
int read () {
    int s=0,f=1;
    char t=getchar();
    while ((t<'0'||t>'9')&&t!='-') t=getchar();
    if (t=='-') {
        f=-1;
        t=getchar();
    }
    while (t>='0'&&t<='9') {
        s=s*10+(t-'0');
        t=getchar();
    }
    return s*f;
}
int n,m;
vector <int> mapp[1000001];
int ans=0,pl[11],re;
bool h[11][11];
void init () {
    n=read();
    m=read();
    ans=0;
    for (int i=1;i<=n;i++) {
        mapp[i].clear();
    }
    for (int i=1;i<=n-1;i++) {
        int p=read();
        mapp[p].push_back(i+1);
        mapp[i+1].push_back(p);
    }
}
void dfs (int x,int f) {
    h[x][pl[x]]=1;
    for (int i=0;i<mapp[x].size();i++) {
        if (mapp[x][i]==f) continue;
        dfs(mapp[x][i],x);
    }
    for (int i=0;i<=n;i++) {
        if (h[x][i]==1) h[f][i]=1;
    }
}
void check () {
    re=0;
    for (int i=1;i<=n;i++) {
        for (int j=0;j<=n;j++) h[i][j]=0;
    }
    dfs(1,0);
    for (int i=1;i<=n;i++) {
        for (int j=0;j<=n;j++) {
            if (h[i][j]==0) {
                re+=j;
                break;
            }
        }
    }
    ans=max(ans,re);
}
void work (int dep) {
    if (dep>n) {
        check();
        return ;
    }
    for (int i=0;i<=n;i++) {
        pl[dep]=i;
        work(dep+1);
    }
}
signed main () {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t=read();
    while (t--) {
        init();
        work(1);
        cout<<ans<<'\n';
    }
    return 0;
}