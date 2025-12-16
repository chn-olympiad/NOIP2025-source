#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
int n,t,m,fa[N],me[N],c[N],size[N],son[N],to[N],dep[N];
vector<int> x[N];
void po(int s){
    size[s]=1;
    son[s]=0;
    for(int i=0;i<x[s].size();i++){
        c[x[s][i]]=c[s]+1;
        po(x[s][i]);
        size[s]+=size[x[s][i]];
        if(size[x[s][i]]>size[son[s]])son[s]=x[s][i];
    }
}
void de(int s){
    dep[s]=c[s];
    son[s]=0;
    for(int i=0;i<x[s].size();i++){
        c[x[s][i]]=c[s]+1;
        de(x[s][i]);
        dep[s]=max(dep[x[s][i]],dep[s]);
        if(dep[x[s][i]]>dep[son[s]])son[s]=x[s][i];
        if(dep[x[s][i]]==dep[son[s]]&&size[x[s][i]]>size[son[s]]) son[s]=x[s][i];
    }
}
void dfs(int s,int top){
    to[s]=top;
    if(son[s]){
        dfs(son[s],top);
    }
    for(int i=0;i<x[s].size();i++){
        if(x[s][i]==son[s])continue;
        dfs(x[s][i],x[s][i]);
    }
}
bool cmpp(int a,int b){
    if(dep[a]!=dep[b])return dep[a]>dep[b];
    else return size[a]>size[b];
}
void dp(int s){
    //if(son[s]) dp(son[s]);
    sort(x[s].begin(),x[s].end(),cmpp);
    for(int i=0;i<x[s].size();i++){
        //if(x[s][i]==son[s])continue;
        dp(x[s][i]);
    }
    int op=s,ma=0,id=s;
    while(op>=1){
        int len=1,sta=op;
        while(me[fa[op]]==me[op]&&fa[op]!=0) len++,op=fa[op];
        if(ma<=len) ma=len,id=sta;
        op=fa[op];
    }
    //cout<<s<<' '<<me[id]+1<<endl;
    me[id]++;
    //cout<<fa[id]<<' '<<id<<' '<<me[fa[id]]<<" "<<me[id]<<endl;
    while(me[fa[id]]==me[id]-1&&fa[id]!=0){
        id=fa[id];
        me[id]++;
        //cout<<fa[id]<<" ";
    }
    //cout<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        for(int i=1;i<=n;i++) me[i]=0,x[i].clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            x[fa[i]].push_back(i);
        }
        po(1);
        dfs(1,1);
        dp(1);
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=me[i];
            //cout<<me[i]<<' ';
        }
        for(int i=1;i<=n;i++) me[i]=0;
        de(1);
        dfs(1,1);
        dp(1);
        int tot=0;
        for(int i=1;i<=n;i++){
            tot+=me[i];
            //cout<<me[i]<<' ';
        }
        cout<<max(ans,tot)<<'\n';
    }
    return 0;
}