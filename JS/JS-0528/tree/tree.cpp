#include<bits/stdc++.h>
#define ll long long
//#define DEBUG
using namespace std;
const int N=8e3+10;
int t,n,m,fa[N],dep[N],lfa[N],len[N],son[N],mex[N],siz[N],hs[N],het[N],ans;
int cnt,to[N],nxt[N],head[N];

void add(int u,int v){
    to[++cnt]=v;
    nxt[cnt]=head[u];
    head[u]=cnt;
    son[u]++;
}

void dfs0(int x){
    siz[x]=1;

    for(int i = head[x]; i; i = nxt[i]){
        int s = to[x];
        dfs0(s);
        siz[x] += siz[s];
        if(siz[s]>het[x]){
            hs[x] = s;
            het[x] = siz[s];
        }
    }
}

void dfs1(int x,int lca){
    dep[x]=dep[fa[x]]+1,lfa[x]=lca,len[x]=dep[x]-dep[lfa[x]];
    if(son[x] == 0) return ;
    if(son[x] == 1){
        dfs1(to[head[x]],lca);
        return ;
    }
    if(son[x] == 2){
        for(int i = head[x]; i; i = nxt[i]){
            int s = to[i];
            dfs1(s,x);
        }
        return ;
    }
}

void dfs2(int x){
    if(hs[x]) dfs2(x);
    for(int i = head[x]; i; i = nxt[i]){
        int s = to[i];
        if(s == hs[x]) continue;
        dfs2(s);
    }
    if(len[x]>dep[lfa[x]]){
        mex[x]++;
        mex[fa[x]] = max(mex[fa[x]],mex[x]);
        #ifdef DEBUG
        cout<<endl<<x<<endl;
        cout<<"type self"<<endl;
        #endif // DEBUG
    }else{
        mex[lfa[x]] = max(mex[lfa[x]]+1,mex[x]+1);
        if(mex[lfa[x]]-mex[x]==1) {mex[x]++;}
        mex[fa[x]] = max(mex[fa[x]],mex[x]);
        #ifdef DEBUG
        cout<<endl<<x<<endl;
        cout<<"type public"<<endl;
        cout<<lfa[x]<<' '<<mex[lfa[x]]<<endl;
        #endif // DEBUG
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
#ifndef DEBUG
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
#endif // DEBUG

    cin>>t;
    while(t--){
        ans=0;
        cnt=0;
        memset(son,0,sizeof(son));
        memset(mex,0,sizeof(mex));
        memset(head,0,sizeof(head));
        cin>>n>>m;
        for(int i = 2; i <= n; i++){
            cin>>fa[i];
            add(fa[i],i);
        }



        dfs1(1,0);

        dfs2(1);

        #ifdef DEBUG
        /*
        for(int i = 1; i <= cnt; i++){cout<<i<<' '<<to[i]<<' '<<nxt[i]<<endl;}
        for(int i = 1; i <= n; i++){cout<<head[i]<<' ';}
        cout<<endl;
        for(int i = 1; i <= n; i++){cout<<i<<' '<<dep[i]<<' '<<lfa[i]<<' '<<len[i]<<endl;}
        cout<<endl;
        */
        for(int i = 1; i <= n; i++){cout<<i<<' '<<mex[i]<<' '<<endl;}
        #endif // DEBUG

        for(int i = 1; i <= n; i++) ans+=mex[i];

        cout<<ans<<endl;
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
