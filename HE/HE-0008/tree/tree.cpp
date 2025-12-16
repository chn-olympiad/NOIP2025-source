#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=8005;
const int M=805;
int T;
int n,m;
vector<int> e[N];
int f[N][M][2];
int sm[N][M];
int d[N];
int t[M][N];
int dfn[N],cn_dfn;
int nfd[N];
int si[N];
void up(int op,int x,int d){
    while(x<=n){
        t[op][x]+=d;
        x+=(x&-x);
    }
}
int qu(int op,int x){
    int s=0;
    while(x){
        s+=t[op][x];
        x-=(x&-x);
    }
    return s;
}
void dfs(int no,int fa){
    d[no]=d[fa]+1;
    si[no]=1;
    dfn[no]=++cn_dfn;
    nfd[cn_dfn]=no;
    for(int to:e[no]){
        dfs(to,no);
        si[no]+=si[to];
        for(int i=1;i<=d[no];++i)f[no][i][0]+=f[to][i][0];
        for(int i=1;i<=d[no];++i)f[no][i][1]=max(f[no][i][1],f[to][i+1][1]-f[to][i][0]);
    }
    for(int i=1;i<=d[no];++i){
        f[no][i][0]+=i;
        f[no][i][1]+=f[no][i][0];
        sm[no][i]=f[no][i][0];
    }
    f[no][1][0]=f[no][1][1];
    sm[no][1]=f[no][1][0];
    for(int td=dfn[no]+1;td<=dfn[no]+si[no]-1;++td){
        int to=nfd[td];
        int tk=d[to]-d[no]+1;
        if(tk>=d[no])continue;
        int ds=qu(tk,td)-sm[to][tk]+f[to][tk][1];
        f[no][tk][0]=max(f[no][tk][0],sm[no][tk]+ds);
    }
    for(int i=1;i<=d[no];++i){
        if(sm[no][i]==f[no][i][0])continue;
        up(i,dfn[no],sm[no][i]-f[no][i][0]);
        up(i,dfn[no]+si[no],f[no][i][0]-sm[no][i]);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            e[i].clear();
        }
        memset(sm,0,sizeof(sm));
        memset(t,0,sizeof(t));
        cn_dfn=0;
        memset(f,0,sizeof(f));
        for(int i=2;i<=n;++i){
            int fa;
            cin>>fa;
            e[fa].push_back(i);
        }
        dfs(1,0);
        cout<<f[1][1][1]<<'\n';
    }
    return 0;
}
/*
g++ -o tree tree.cpp -O2 &&
*/
