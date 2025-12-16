#include<bits/stdc++.h>
using namespace std;

template<typename type>
inline void read(type &x){
    x=0;bool flag(0);char ch=getchar();
    while(!isdigit(ch)) flag=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    flag?x=-x:0;
}

#define rint register int
const int N=8e4+10;
int n,m,dep[N],mex[N],ans;
vector<int> e[N];
int from[N];
inline int work(int id,int a,int a1,int b,int b1){
    rint ret;
    if(id==1){
        ret=a1>b1?a:b;
        if(mex[id]==ret) mex[id]++;
        return ret;
    }
    if(mex[id]==a){
        ret=work(from[id],a,a1+1,b,b1);
        if(mex[id]==ret) mex[id]++;
        return ret;
    }
    if(!b&&!b1){
        ret=work(from[id],a,a1,mex[id],1);
        if(mex[id]==ret) mex[id]++;
        return ret;
    }
    if(mex[id]==b){
        ret=work(from[id],a,a1,b,b1+1);
        if(mex[id]==ret) mex[id]++;
        return ret;
    }
    if(a1<b1){
        ret=work(from[id],mex[id],1,b,b1);
        if(mex[id]==ret) mex[id]++;
        return ret;
    }
    if(a1>=b1){
        ret=work(from[id],a,a1,mex[id],1);
        if(mex[id]==ret) mex[id]++;
        return ret;
    }
} 
inline void dfs(int id,int fa){
    dep[id]=dep[fa]+1;
    for(rint i=0,to;i<e[id].size();i++){
        to=e[id][i];
        if(to==fa) continue;
        dfs(to,id);
    }
    rint ret=work(id,0,0,0,0);
    // for(rint i=1;i<=n;i++) cout<<mex[i]<<' ';
    // puts("");
    // cout<<"ret="<<ret<<endl;
//    if(mex[id]==ret) mex[id]++;
    return;
}
inline void solve(){
    dep[0]=-1,ans=0;
    read(n),read(m);
    for(rint i=2,to;i<=n;i++){
        read(to);
        e[to].push_back(i);
        from[i]=to;
        dep[i]=dep[to]+1;
    } 
    if(m==1) printf("%d\n",n+1);
    dfs(1,0);
    for(rint i=1;i<=n;i++) ans+=mex[i],mex[i]=dep[i]=0;
    for(rint i=1;i<=n;i++) e[i].clear();
    // puts("");
    printf("%d\n",ans+1);
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    rint T;
    read(T);
    while(T--){
        solve();
    }
    return 0;
}